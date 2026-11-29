#include "m2c.h"

void func_ov004_020c5a28(u8 *, s32);
void func_02031ac0(s32);
void func_ov004_020c563c(u8 *);
void func_ov004_020c4fcc(u8 *);
void func_02031a80(u8 *);
extern u8 data_ov004_020ca868;

u8 *func_ov004_020c59bc(u8 *self) {
    s32 i;
    *(u8 **) self = &data_ov004_020ca868;
    for (i = 0; i < *(s32 *) (self + 0x34); i++) {
        func_ov004_020c5a28(self, (*(s32 **) (self + 0x38))[i]);
    }
    func_02031ac0(*(s32 *) (self + 0x38));
    func_ov004_020c563c(self + 0x28);
    func_ov004_020c4fcc(self + 4);
    func_02031a80(self);
    return self;
}
