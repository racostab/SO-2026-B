class MiHilo extends Thread {
    private final int id;
    MiHilo(int id){this.id=id;}
    @Override public void run(){System.out.println("Hilo "+id+" inicia");try{Thread.sleep(2000);}catch(InterruptedException e){Thread.currentThread().interrupt();}System.out.println("Hilo "+id+" termina");}
}
public class P2Hilos {
    public static void main(String[] args) throws InterruptedException {
        MiHilo[] hilos=new MiHilo[5];
        for(int i=0;i<hilos.length;i++){hilos[i]=new MiHilo(i+1);hilos[i].start();}
        for(MiHilo h:hilos)h.join();
        System.out.println("Todos terminaron");
    }
}
