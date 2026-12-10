#import <Foundation/Foundation.h>

@interface Hilo : NSObject
- (void)hiloHijo;
@end

@implementation Hilo
- (void)hiloHijo {
  for (int i = 0; i < 5; i++) {
    NSLog(@"Hijo  :: %d", i);
    [NSThread sleepForTimeInterval:0.3];
  }
}
@end

int main() {
  @autoreleasepool {
    Hilo *hilo = [[Hilo alloc] init];

    [NSThread detachNewThreadSelector:@selector(hiloHijo)
                             toTarget:hilo
                           withObject:nil];

    for (int i = 0; i < 5; i++) {
      NSLog(@"Padre :: %d", i);
      [NSThread sleepForTimeInterval:0.2];
    }

    [NSThread sleepForTimeInterval:1.0];
  }
  return 0;
}
