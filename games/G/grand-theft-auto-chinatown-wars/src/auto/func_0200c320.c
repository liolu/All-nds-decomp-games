/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200614c();
void func_0200619c();
void func_02004948();
void func_0200c320(void *arg0) {
    s32 temp_r6;
    void *temp_r0;
    if (*((s32 *) (((s8 *) arg0) + 8))) {
        temp_r0 = *((void **) (((s8 *) arg0) + 0xC));
        *((s16 *) (((s8 *) temp_r0) + 4)) =
            (s16) (((*((s16 *) (((s8 *) temp_r0) + 4))) & 0x3FFF) | (0xC000 & (*((u8 *) (((s8 *) arg0) + 4)))));
        temp_r0 = *((void **) (((s8 *) arg0) + 0xC));
        temp_r6 = *((s32 *) (((s8 *) arg0) + 8));
        func_0200614c((s32) temp_r0, 0, 0, 0xFF);
        func_0200619c((s32) temp_r0, (s32) (*((s16 *) (0x14 + ((s8 *) temp_r0)))),
                      (s32) (*((s16 *) (((s8 *) temp_r0) + 0x16))), temp_r6, 0, 0xFFFF);
        func_02004948(*((s32 *) (((s8 *) arg0) + 8)));
        *((s32 *) (((s8 *) arg0) + 8)) = 0;
    }
}
