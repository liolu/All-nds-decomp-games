/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02052e98();                              /* extern */
M2C_UNK func_02053028();       /* extern */
void *func_02054330();                           /* extern */
s32 func_020811b0();                                /* extern */
s32 func_020811d4();                                /* extern */
s32 func_020811f0();                                /* extern */
M2C_UNK func_02082988();              /* extern */
extern M2C_UNK data_020a4484;
extern void *data_020afb00;
extern void *data_020afb04;
extern s8 data_020b03c0;

void func_02015a58(void *arg0, s8 arg1, s32 arg2) {
    void *temp_r0;
    void *var_r0;

    if (func_020811f0() != 0) {
        if (func_020811b0() != 0) {
            if (arg2 == 0) {
                data_020b03c0 = arg1;
                func_02082988(6, &data_020b03c0, 1);
                M2C_FIELD(arg0, s8 *, 0x1E0) = 1;
                return;
            }
            goto block_11;
        }
        if (arg2 != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x1D4) == 0) {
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
                if (M2C_FIELD(M2C_FIELD(data_020afb04, void **, 8), u8 *, 0x24) == 0) {
                    goto block_11;
                }
            }
        } else {
            goto block_11;
        }
    } else {
    block_11:
        M2C_FIELD(arg0, s32 *, 0x1D4) = (s32) arg1;
        M2C_FIELD(arg0, s32 *, 0x1D8) = (s32) (M2C_FIELD(arg0, s32 *, 0x1D8) + (M2C_FIELD(arg0, s32 *, 0x1D4) << 0xE));
        M2C_FIELD(arg0, s32 *, 0x1F0) = (s32) M2C_FIELD(arg0, s32 *, 0x1D4);
        M2C_FIELD(arg0, s32 *, 0x1F8) = (s32) (M2C_FIELD(arg0, s32 *, 0x1F0) << 0xD);
        if (data_020afb00 == NULL) {
            var_r0 = func_02054330(0x4E08);
            if (var_r0 != NULL) {
                var_r0 = func_02052e98();
            }
            data_020afb00 = var_r0;
        }
        func_02053028(data_020afb00, 0x120000, 0, 0x40);
        if ((func_020811f0() != 0) && (func_020811d4() != 0)) {
            data_020b03c0 = arg1;
            func_02082988(6, &data_020b03c0, 1);
        }
    }
}
