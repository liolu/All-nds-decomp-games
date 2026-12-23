/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02001618();                                /* extern */
M2C_UNK func_02013874();                    /* extern */
M2C_UNK **func_02054330();                       /* extern */
M2C_UNK func_02068d88(); /* extern */
extern M2C_UNK data_020a4484;
extern M2C_UNK data_020a57e0;
extern M2C_UNK data_020a58d0;
extern M2C_UNK **data_020afb04;
extern M2C_UNK **data_020afec4;

void func_0200b77c(void) {
    M2C_UNK **temp_r0;
    M2C_UNK **temp_r0_2;
    M2C_UNK **temp_r0_3;

    if (func_02001618() == 1) {
        if (data_020afec4 == NULL) {
            temp_r0 = func_02054330(4);
            if (temp_r0 != NULL) {
                *temp_r0 = NULL;
            }
            data_020afec4 = temp_r0;
        }
        func_02068d88(data_020afec4, &data_020a58d0, 1, 0);
    } else if (func_02001618() == 2) {
        if (data_020afec4 == NULL) {
            temp_r0_2 = func_02054330(4);
            if (temp_r0_2 != NULL) {
                *temp_r0_2 = NULL;
            }
            data_020afec4 = temp_r0_2;
        }
        func_02068d88(data_020afec4, &data_020a57e0, 1, 0);
    }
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
    if (M2C_FIELD(data_020afb04, s32 *, 0x14) == 0x6AE21AAC) {
        func_02013874(0, 1);
    }
}
