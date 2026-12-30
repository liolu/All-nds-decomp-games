#include "m2c.h"

extern "C" {
void func_0208446c(void *, void *);
extern u8 data_020fe9bc[];

void func_0204be54(u8 *self) {
    func_0208446c(data_020fe9bc, self + 8);
    if (*(s16 *) (*(u8 **) (self + 4) + 0x20C) == 1) {
        func_0208446c(data_020fe9bc, self + 0x2C);
        func_0208446c(data_020fe9bc, self + 0x50);
        func_0208446c(data_020fe9bc, self + 0x74);
    }
    (*(s16 *) (*(u8 **) (self + 4) + 0x204))++;
}
}
