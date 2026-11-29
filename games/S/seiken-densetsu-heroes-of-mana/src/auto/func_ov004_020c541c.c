#include "m2c.h"

void func_ov004_020c5480(u8 *, s32);
void func_02031ac0(s32);
void func_ov004_020c4f04(u8 *);
void func_02031a80(u8 *);
extern u8 data_ov004_020ca80c;

u8 *func_ov004_020c541c(u8 *self) {
    s32 i;
    *(u8 **) self = &data_ov004_020ca80c;
    for (i = 0; i < *(s32 *) (self + 0x14); i++) {
        func_ov004_020c5480(self, (*(s32 **) (self + 0x18))[i]);
    }
    func_02031ac0(*(s32 *) (self + 0x18));
    func_ov004_020c4f04(self);
    func_02031a80(self);
    return self;
}
