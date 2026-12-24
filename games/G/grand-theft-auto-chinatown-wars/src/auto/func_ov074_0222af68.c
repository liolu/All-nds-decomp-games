/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov074_02225864();
void func_020b7cc0();
void func_020af480();
extern M2C_UNK data_ov074_0222ea78;

void func_ov074_0222af68(s32 arg0) {
    func_ov074_02225864(arg0);
    func_020b7cc0(arg0 + 0x1C, 0x64);
    M2C_FIELD(arg0, s8 *, 0x51) = 1;
    M2C_FIELD(arg0, s8 *, 0x50) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov074_0222ea78));
}
