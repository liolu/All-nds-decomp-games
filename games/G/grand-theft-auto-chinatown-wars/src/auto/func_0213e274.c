/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213cd18();
s32 func_0213d078();
extern M2C_UNK func_0213e304;
extern M2C_UNK func_0213e3c0;
void func_0213e274(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1_2;
    u16 temp_r1_3;
    s32 temp_r1;
    s32 temp_r4;
    temp_r1   = func_0213cd18();
    temp_r1   = temp_r1 + ((*((u16 *) (((s8 *) arg0) + 0xA))) * 4);
    temp_r4   = *((void **) (((s8 *) temp_r1) + 0x10C));
    temp_r1_2 = *((s32 *) (((s8 *) temp_r1) + 0xCC));
    if ((((temp_r1_2 == ((s32) (&func_0213e304))) || (temp_r1_2 == ((s32) (&func_0213e3c0)))) && (temp_r4 != 0)) &&
        ((temp_r0 = *((s32 *) (((s8 *) arg0) + 0x20)), temp_r4 == temp_r0))) {
        temp_r0_2 = func_0213d078(temp_r0);
        temp_r1_3 = *((u16 *) (((s8 *) arg0) + 2));
        if (temp_r1_3 == 0) {
            if (temp_r0_2 == 0) {
                *((s16 *) (((s8 *) (temp_r4 + ((*((u16 *) (((s8 *) temp_r4) + 0x80A))) * 2))) + 0x800)) =
                    (s16) (((s32) (*((u16 *) (((s8 *) arg0) + 0x1A)))) >> 1);
                *((u16 *) (((s8 *) temp_r4) + 0x80A)) = (u16) (3 & ((*((u16 *) (((s8 *) temp_r4) + 0x80A))) + 1));
            }
        } else {
            if (temp_r1_3 == 0xA) {
                if (temp_r0_2 != 0) {
                    *((u16 *) (((s8 *) temp_r4) + 0x80A)) = (u16) (3 & ((*((u16 *) (((s8 *) temp_r4) + 0x80A))) + 3));
                }
                *((s16 *) (((s8 *) temp_r4) + 0x81C)) = 4;
                return;
            }
            *((s16 *) (((s8 *) temp_r4) + 0x81C)) = 5;
        }
    }
}
