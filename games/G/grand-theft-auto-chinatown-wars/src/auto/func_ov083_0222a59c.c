/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020ad9fc();
s32 func_ov083_0222a3a8();
void func_ov083_0222a3b0();
s32 func_ov083_0222a484();
void func_ov083_0222a48c();
void func_ov083_0222a568();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222d658;

void func_ov083_0222a59c(void *arg0) {
    func_020ad9fc((s32) &data_021ec67c, 0x19);
    if (func_ov083_0222a3a8(arg0 + 0x31C) != 0) {
        func_ov083_0222a3b0(arg0 + 0x31C, 0, 0);
    }
    if (func_ov083_0222a484(arg0 + 0x16E8) != 0) {
        func_ov083_0222a48c(arg0 + 0x16E8, 0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1AE8) == 0) {
        func_ov083_0222a568((s32) arg0);
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov083_0222d658));
}
