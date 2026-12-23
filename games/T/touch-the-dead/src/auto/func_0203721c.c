/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02052e98();                              /* extern */
M2C_UNK func_02053028();       /* extern */
void *func_02054330();                           /* extern */
extern M2C_UNK data_020a4484;
extern void *data_020afb00;
extern void *data_020afb04;

void func_0203721c(void *arg0) {
    u32 temp_r1;
    void *temp_r0;
    void *var_r0;
    void *var_r0_2;
    void *var_r0_3;
    void *var_r0_4;

    var_r0 = M2C_FIELD(arg0, void **, 0x28);
    if (var_r0 != NULL) {
        var_r0 -= 4;
    }
    if (M2C_FIELD(var_r0, s32 *, 8) == 0x9A973AB1) {
        if (data_020afb04 == NULL) {
            temp_r0 = func_02054330(0x20);
            if (temp_r0 != NULL) {
                M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a4484;
                M2C_FIELD(temp_r0, s32 *, 0xC)    = 0;
                M2C_FIELD(temp_r0, s32 *, 4)      = 0;
                M2C_FIELD(temp_r0, s32 *, 8)      = 0;
                M2C_FIELD(temp_r0, s32 *, 0x1C)   = 0;
                M2C_FIELD(temp_r0, s32 *, 0x10)   = 0;
                M2C_FIELD(temp_r0, s32 *, 0x14)   = 0;
                M2C_FIELD(temp_r0, s32 *, 0x18)   = 1;
            }
            data_020afb04 = temp_r0;
        }
        temp_r1 = M2C_FIELD(data_020afb04, u32 *, 0x14);
        switch (temp_r1) {                          /* irregular */
            case 0xD07097BB:
                if (data_020afb00 == NULL) {
                    var_r0_2 = func_02054330(0x4E08);
                    if (var_r0_2 != NULL) {
                        var_r0_2 = func_02052e98();
                    }
                    data_020afb00 = var_r0_2;
                }
                func_02053028(data_020afb00, 0xE0007, 0, 0x40);
                return;
            case 0xDFD87C5A:
                if (data_020afb00 == NULL) {
                    var_r0_3 = func_02054330(0x4E08);
                    if (var_r0_3 != NULL) {
                        var_r0_3 = func_02052e98();
                    }
                    data_020afb00 = var_r0_3;
                }
                func_02053028(data_020afb00, 0xC0006, 0, 0x40);
                return;
            case 0xD4BDCA29:
            case 0x4DB49B93:
                if (data_020afb00 == NULL) {
                    var_r0_4 = func_02054330(0x4E08);
                    if (var_r0_4 != NULL) {
                        var_r0_4 = func_02052e98();
                    }
                    data_020afb00 = var_r0_4;
                }
                func_02053028(data_020afb00, 0xF000C, 0, 0x40);
                break;
        }
    }
}
