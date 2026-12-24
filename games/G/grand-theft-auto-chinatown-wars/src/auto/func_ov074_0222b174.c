/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov074_0222b1ac();
void func_020b8d74();
void func_020af480();
extern M2C_UNK data_ov074_0222ee38;

void func_ov074_0222b174(void *arg0) {
    func_ov074_0222b1ac(arg0 + 0x210);
    func_020b8d74(arg0 + 0x1F8, 0x2B);
    M2C_FIELD(arg0, s32 *, 0x1C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x204) = 0;
    M2C_FIELD(arg0, s32 *, 0x27C) = 0;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov074_0222ee38));
}
