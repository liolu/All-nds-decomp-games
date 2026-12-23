/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02052e98();                              /* extern */
s32 func_02053028();           /* extern */
M2C_UNK func_020530e0();            /* extern */
void *func_02054330();                           /* extern */
extern M2C_UNK data_020a4484;
extern void *data_020afb00;
extern void *data_020afb04;

void func_02039f2c(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    u32 temp_r1_2;
    u32 temp_r1_3;
    void *temp_r0;
    void *temp_r0_2;
    void *var_r0;
    void *var_r0_2;
    void *var_r0_3;
    void *var_r0_4;
    void *var_r0_5;
    void *var_r0_6;

    var_r0 = M2C_FIELD(arg0, void **, 0x28);
    if (var_r0 != NULL) {
        var_r0 -= 4;
    }
    temp_r1 = M2C_FIELD(var_r0, s32 *, 8);
    switch (temp_r1) {                              /* switch 1; irregular */
        case 0x82BCBFC1:                                /* switch 1 */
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
            temp_r1_2 = M2C_FIELD(data_020afb04, u32 *, 0x14);
            switch (temp_r1_2) {                        /* switch 2; irregular */
                case 0xDFD87C5A:                            /* switch 2 */
                    if (data_020afb00 == NULL) {
                        var_r0_2 = func_02054330(0x4E08);
                        if (var_r0_2 != NULL) {
                            var_r0_2 = func_02052e98();
                        }
                        data_020afb00 = var_r0_2;
                    }
                    func_02053028(data_020afb00, 0xC0004, 0, 0x40);
                    return;
                case 0xA8DF4CCC:                            /* switch 2 */
                    if (data_020afb00 == NULL) {
                        var_r0_3 = func_02054330(0x4E08);
                        if (var_r0_3 != NULL) {
                            var_r0_3 = func_02052e98();
                        }
                        data_020afb00 = var_r0_3;
                    }
                    func_02053028(data_020afb00, 0xD0008, 0, 0x40);
                    return;
                case 0xD4BDCA29:                            /* switch 2 */
                case 0x4DB49B93:                            /* switch 2 */
                    if (data_020afb00 == NULL) {
                        var_r0_4 = func_02054330(0x4E08);
                        if (var_r0_4 != NULL) {
                            var_r0_4 = func_02052e98();
                        }
                        data_020afb00 = var_r0_4;
                    }
                    func_02053028(data_020afb00, 0xF0005, 0, 0x40);
                    return;
            }
            break;
        case 0x83BA8AEF:                                /* switch 1 */
            if (data_020afb04 == NULL) {
                temp_r0_2 = func_02054330(0x20);
                if (temp_r0_2 != NULL) {
                    M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_020a4484;
                    M2C_FIELD(temp_r0_2, s32 *, 0xC)    = 0;
                    M2C_FIELD(temp_r0_2, s32 *, 4)      = 0;
                    M2C_FIELD(temp_r0_2, s32 *, 8)      = 0;
                    M2C_FIELD(temp_r0_2, s32 *, 0x1C)   = 0;
                    M2C_FIELD(temp_r0_2, s32 *, 0x10)   = 0;
                    M2C_FIELD(temp_r0_2, s32 *, 0x14)   = 0;
                    M2C_FIELD(temp_r0_2, s32 *, 0x18)   = 1;
                }
                data_020afb04 = temp_r0_2;
            }
            temp_r1_3 = M2C_FIELD(data_020afb04, u32 *, 0x14);
            if ((temp_r1_3 == 0x7B0F85A3) || (temp_r1_3 == 0xE206D419)) {
                if (data_020afb00 == NULL) {
                    var_r0_5 = func_02054330(0x4E08);
                    if (var_r0_5 != NULL) {
                        var_r0_5 = func_02052e98();
                    }
                    data_020afb00 = var_r0_5;
                }
                temp_r4 = func_02053028(data_020afb00, 0x10016, 0, 0x40);
                if (data_020afb00 == NULL) {
                    var_r0_6 = func_02054330(0x4E08);
                    if (var_r0_6 != NULL) {
                        var_r0_6 = func_02052e98();
                    }
                    data_020afb00 = var_r0_6;
                }
                func_020530e0(data_020afb00, temp_r4, 0xFFFFFDA8);
            }
            return;
    }
}
