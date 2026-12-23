/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02054330();                           /* extern */
M2C_UNK func_02064598();                      /* extern */
M2C_UNK func_02064644();                      /* extern */
extern M2C_UNK data_020a4484;
extern void *data_020afb04;

void func_02005ba0(void *arg0) {
    u8 temp_r0;
    u8 temp_r0_3;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 4), void **, 0x20), u8 *, 0x18);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02064644(M2C_FIELD(arg0, void **, 0x30));
            func_02064644(M2C_FIELD(arg0, void **, 0x34));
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
            if ((M2C_FIELD(data_020afb04, s32 *, 0x14) == 0xC86228BD) && (M2C_FIELD(arg0, u8 *, 0x44) == 3)) {
                func_02064598(M2C_FIELD(arg0, void **, 0x30));
                func_02064598(M2C_FIELD(arg0, void **, 0x34));
                return;
            }
            return;
        case 1:
            func_02064644(M2C_FIELD(arg0, void **, 0x30));
            func_02064644(M2C_FIELD(arg0, void **, 0x34));
            temp_r0_3 = M2C_FIELD(arg0, u8 *, 0x44);
            if (temp_r0_3 == 3) {
                M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 4), void **, 0x20), s8 *, 0x18) = 0;
                return;
            }
            if ((u32) temp_r0_3 >= 2U) {
                func_02064598(M2C_FIELD(arg0, void **, 0x30));
                func_02064598(M2C_FIELD(arg0, void **, 0x34));
                return;
            }
            break;
        default:
            func_02064598(M2C_FIELD(arg0, void **, 0x30));
            func_02064598(M2C_FIELD(arg0, void **, 0x34));
            break;
    }
}
