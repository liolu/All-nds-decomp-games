/* compiler: 2.0/sp1p5 -flag no-opt_rebuildconditionals */
#include "m2c.h"

M2C_UNK **func_0204e330(M2C_UNK);                   /* extern */
M2C_UNK func_0204ffe4(s32, M2C_UNK **);             /* extern */
M2C_UNK func_0207d508();                            /* extern */
M2C_UNK func_ov006_020d5edc(M2C_UNK **, u8);        /* extern */
M2C_UNK func_ov006_020d7990(M2C_UNK **, void *);    /* extern */
M2C_UNK func_ov006_020d7a74(M2C_UNK **, M2C_UNK);   /* extern */
extern s32 data_020b8260;
extern M2C_UNK data_020b8c00;
extern M2C_UNK data_020bcc00;
extern M2C_UNK data_ov006_020ee8f0;
extern M2C_UNK data_ov006_020eeb94;

void func_ov006_020d72f8(void *arg0) {
    M2C_UNK **temp_r0_2;
    M2C_UNK **temp_r0_3;
    s32 temp_r0;
    s8 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    switch (temp_r0) {                              /* irregular */
        case 0:
            temp_r0_2 = func_0204e330(0x7C);
            if (temp_r0_2 != NULL) {
                func_0207d508();
                *temp_r0_2 = &data_ov006_020eeb94;
            }
            M2C_FIELD(arg0, M2C_UNK ***, 0x20) = temp_r0_2;
            func_ov006_020d7990(temp_r0_2, arg0);
            func_ov006_020d7a74(temp_r0_2, 1);
            func_0204ffe4(data_020b8260, temp_r0_2);
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
            return;
        case 1:
            if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK ***, 0x20), u8 *, 0x79) != 0) {
                return;
            }
            if (((u32) (M2C_FIELD(&data_020b8c00, s32 *, 4) << 0x1D) >> 0x1F) != 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            M2C_FIELD(arg0, s8 *, 0x48) = var_r0;
            if (var_r0 & 0xFF) {
                temp_r0_3 = func_0204e330(0x50);
                if (temp_r0_3 != NULL) {
                    func_0207d508();
                    *temp_r0_3 = &data_ov006_020ee8f0;
                }
                M2C_FIELD(arg0, M2C_UNK ***, 0x24) = temp_r0_3;
                func_ov006_020d5edc(temp_r0_3, M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), u8 *, 0x41C));
                func_0204ffe4(data_020b8260, temp_r0_3);
            }
            M2C_FIELD(arg0, s8 *, 0x46)  = 1;
            M2C_FIELD(arg0, s32 *, 0x18) = 3;
            M2C_FIELD(arg0, s32 *, 0x1C) = 0;
            M2C_FIELD(arg0, u8 *, 0x14)  = (u8) (M2C_FIELD(arg0, u8 *, 0x14) & ~1);
            return;
    }
}
