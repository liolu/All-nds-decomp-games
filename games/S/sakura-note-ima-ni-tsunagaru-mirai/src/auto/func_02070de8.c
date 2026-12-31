/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021c0648[];

s32 func_02042fe8();
s32 func_02077ac0();
s32 func_02077b08();
s32 func_02077a50();

void func_02070de8(void *arg0, s32 arg1) {
    u8 *p = (u8 *) arg0;
    u8 *base;
    s32 cnt;
    s32 off;
    s32 i;

    cnt = func_02042fe8(data_021c0648);
    *(s32 *) (p + 0x2f8) = 1;
    *(s32 *) (p + 0x4e0) = 1;
    base = p + arg1 * 4;
    *(s32 *) (base + 0x4b8) = 0;
    *(s32 *) (base + 0x4c8) = 0;
    for (i = 0, off = 0; i < 0x20; i++, off += 0x18) {
        if (func_02077ac0(arg1, i) == 1) {
            *(s32 *) (p + 0x2f8) |= 1 << i;
            if (func_02077b08(arg1, i) == 0) {
                *(s32 *) (base + 0x4b8) |= 1 << i;
            }
            if (func_02077a50(arg1, i) == 0) {
                *(s32 *) (base + 0x4c8) |= 1 << i;
            }
        }
        if (cnt >= *(u16 *) ((u8 *) *(s32 *) (p + 0x2f0) + off + 0x14)) {
            *(s32 *) (p + 0x4e0) |= 1 << i;
        }
    }
}
