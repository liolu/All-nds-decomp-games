/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02054330();                           /* extern */
M2C_UNK func_0206a7b0();                      /* extern */
M2C_UNK func_0206b044();      /* extern */
s32 func_020811f0();                                /* extern */
void *func_02081a18();                            /* extern */
extern M2C_UNK data_020a4484;
extern M2C_UNK data_020a59c8;
extern u8 data_020a59e4;
extern u8 data_020a59e5;
extern void *data_020afb04;
extern M2C_UNK data_020afe74;
extern void *data_020afec0;

void func_02007860(void) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r4;

    if (func_020811f0() == 0) {
        M2C_FIELD(&data_020afe74, u8 *, 1) = 0U;
        return;
    }
    if ((M2C_FIELD(&data_020afe74, u8 *, 1) != 0) ||
        ((temp_r0 = func_02081a18(data_020a59e4), (temp_r0 != NULL)) &&
         (temp_r0_2 = func_02081a18(data_020a59e5), (temp_r0_2 != NULL)) &&
         (((u32) (M2C_FIELD(temp_r0, u8 *, 1) << 0x1C) >> 0x1C) != ((u32) (M2C_FIELD(temp_r0_2, u8 *, 1) << 0x1C) >> 0x1C)))) {
        M2C_FIELD(&data_020afe74, u8 *, 1) = 1U;
        if (data_020afec0 == NULL) {
            data_020afec0 = func_02054330(0x38);
        }
        func_0206a7b0(data_020afec0);
        if (data_020afec0 == NULL) {
            data_020afec0 = func_02054330(0x38);
        }
        temp_r4 = data_020afec0;
        if (data_020afb04 == NULL) {
            temp_r0_3 = func_02054330(0x20);
            if (temp_r0_3 != NULL) {
                M2C_FIELD(temp_r0_3, M2C_UNK **, 0) = &data_020a4484;
                M2C_FIELD(temp_r0_3, s32 *, 0xC)    = 0;
                M2C_FIELD(temp_r0_3, s32 *, 4)      = 0;
                M2C_FIELD(temp_r0_3, s32 *, 8)      = 0;
                M2C_FIELD(temp_r0_3, s32 *, 0x1C)   = 0;
                M2C_FIELD(temp_r0_3, s32 *, 0x10)   = 0;
                M2C_FIELD(temp_r0_3, s32 *, 0x14)   = 0;
                M2C_FIELD(temp_r0_3, s32 *, 0x18)   = 1;
            }
            data_020afb04 = temp_r0_3;
        }
        func_0206b044(temp_r4, &data_020a59c8, M2C_FIELD(data_020afb04, s32 *, 0xC));
    }
}
