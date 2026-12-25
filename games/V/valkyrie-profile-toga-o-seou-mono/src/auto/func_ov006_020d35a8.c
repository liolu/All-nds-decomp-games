/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 w[3];
} Copy12;

void func_02079c50();
void func_02078f88();
void func_02078fc0();
void func_020783cc();
void func_0204ffe4();
s32 func_0204e330();                         /* extern */
extern s32 data_020b8bc8;
extern void *data_020be0f4;
extern s32 data_020be0f8;
extern M2C_UNK data_ov006_020eda90;

void func_ov006_020d35a8(void *arg0) {
    s32 sp0[3];
    s32 temp_r0;

    *(Copy12 *) sp0 = *(Copy12 *) &data_ov006_020eda90;
    func_02079c50(data_020be0f8, sp0);
    temp_r0 = func_0204e330(0x210);
    if (temp_r0 != 0) {
        func_02078f88(temp_r0);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r0;
    func_02078fc0(temp_r0);
    func_020783cc(M2C_FIELD(arg0, s32 *, 0x20), 0x300);
    M2C_FIELD(data_020be0f4, s16 *, 8)    = 0xC00;
    M2C_FIELD(data_020be0f4, s16 *, 0xA)  = 0x7FFF;
    M2C_FIELD(data_020be0f4, s8 *, 0xC)   = 2;
    M2C_FIELD(data_020be0f4, s32 *, 0x10) = 0x11C0;
    M2C_FIELD(data_020be0f4, s8 *, 0x14)  = 0;
    func_0204ffe4(data_020b8bc8, M2C_FIELD(arg0, s32 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, u8 *, 0x14)  = (u8) (M2C_FIELD(arg0, u8 *, 0x14) & ~1);
}
