/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
void func_020af480();
extern M2C_UNK data_ov092_022263c8;

void func_ov092_0222395c(void *arg0, s32 arg1) {
    func_02016cbc(arg0 + 0x28, arg1);
    if (M2C_FIELD(arg0, u8 *, 0x24) == 0) {
        M2C_FIELD(arg0, u8 *, 0x24)  = 1U;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0x41A;
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov092_022263c8));
    }
}
