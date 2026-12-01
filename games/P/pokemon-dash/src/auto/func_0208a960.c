/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02078634(void *);
M2C_UNK func_02081f64(s32);
M2C_UNK func_0208a8c0();

void func_0208a960(void *arg0) {
    u32 temp_r4;
    u32 idx;
    u8 *temp_r4_2;
    void *temp_r2;
    void *temp_r0;

    if (*(s32 *) ((u8 *) arg0 + 0x14) == 1) {
        func_0208a8c0(arg0);
        return;
    }
    temp_r4   = *(u32 *) ((u8 *) arg0 + 0x10);
    idx       = ((u32) (*(s32 *) ((u8 *) arg0 + 8) + (temp_r4 >> 6))) % *(u32 *) ((u8 *) arg0 + 0);
    temp_r4_2 = (u8 *) (*(s32 *) (*(s32 *) ((u8 *) arg0 + 0xC) + idx * 4) + ((temp_r4 & 0x3F) * 8));
    temp_r2   = *(void **) (temp_r4_2 + 4);
    if (temp_r2 != NULL) {
        *(s32 *) ((u8 *) temp_r2 + 4) = *(s32 *) ((u8 *) temp_r2 + 4) - 1;
        if (*(s32 *) ((u8 *) temp_r2 + 4) == 0) {
            temp_r0 = *(void **) (temp_r4_2 + 4);
            if (temp_r0 != NULL) {
                (*(void (**)(void *))(*(u8 **) temp_r0 + 4))(temp_r0);
            }
        }
    }
    *(void **) (temp_r4_2 + 4)    = NULL;
    *(s32 *) ((u8 *) arg0 + 0x14) = *(s32 *) ((u8 *) arg0 + 0x14) - 1;
    *(u32 *) ((u8 *) arg0 + 0x10) = *(u32 *) ((u8 *) arg0 + 0x10) + 1;
    if (*(u32 *) ((u8 *) arg0 + 0x10) < 0x80U) {
        return;
    }
    do {
        func_02081f64(*(s32 *) (*(s32 *) ((u8 *) arg0 + 0xC) + *(s32 *) ((u8 *) arg0 + 8) * 4));
        func_02078634(arg0);
        *(u32 *) ((u8 *) arg0 + 0x10) = *(u32 *) ((u8 *) arg0 + 0x10) - 0x40;
    } while (*(u32 *) ((u8 *) arg0 + 0x10) >= 0x80U);
}
