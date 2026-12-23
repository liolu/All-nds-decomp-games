/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02001638();                                /* extern */
M2C_UNK func_02002460();                            /* extern */
s32 *func_02054330();                            /* extern */
M2C_UNK func_02068d88();  /* extern */
extern M2C_UNK data_020a5798;
extern M2C_UNK data_020a5828;
extern s32 *data_020afec4;

void func_0200cd98(void *arg0) {
    s32 *temp_r0;
    s32 *temp_r0_2;

    if (func_02001638() == 1) {
        if (data_020afec4 == NULL) {
            temp_r0 = func_02054330(4);
            if (temp_r0 != NULL) {
                *temp_r0 = 0;
            }
            data_020afec4 = temp_r0;
        }
        func_02068d88(data_020afec4, &data_020a5828, 0, 0);
    } else if (func_02001638() == 2) {
        if (data_020afec4 == NULL) {
            temp_r0_2 = func_02054330(4);
            if (temp_r0_2 != NULL) {
                *temp_r0_2 = 0;
            }
            data_020afec4 = temp_r0_2;
        }
        func_02068d88(data_020afec4, &data_020a5798, 0, 0);
    }
    func_02002460();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0xBB8;
}
