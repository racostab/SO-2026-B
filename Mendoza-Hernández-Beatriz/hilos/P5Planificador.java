public class P5Planificador {
    static class Contador {
        private long valor=0;
        synchronized void incrementar(){valor++;}
        synchronized void decrementar(){valor--;}
        synchronized long obtener(){return valor;}
    }
    public static void main(String[] args) throws InterruptedException {
        final int n=100000;
        Contador c=new Contador();
        Thread hijo=new Thread(()->{for(int i=0;i<n;i++)c.decrementar();});
        hijo.start();
        for(int i=0;i<n;i++)c.incrementar();
        hijo.join();
        System.out.println("Contador final: "+c.obtener()+" (esperado: 0)");
    }
}
