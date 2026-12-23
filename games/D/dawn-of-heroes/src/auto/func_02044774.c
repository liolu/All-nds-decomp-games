/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02001388();                      /* extern */
void *func_02010a28();         /* extern */
extern s32 data_020a78dc;
extern s32 data_020b08d4;
extern void *data_020b0924;
extern s32 data_020c0fcc;

void func_02044774(s32 arg0) {
    void *var_r0;
    void *var_r0_2;

    if (data_020a78dc != 0) {
        var_r0 = func_02001388(0x10C, data_020a78dc + 0x410);
        if (var_r0 != NULL) {
            var_r0 = func_02010a28(var_r0, data_020c0fcc, 0, 2);
        }
        data_020b0924 = var_r0;
    } else if (data_020b08d4 != 0) {
        var_r0_2 = func_02001388(0x10C, data_020b08d4 + 0x6C);
        if (var_r0_2 != NULL) {
            var_r0_2 = func_02010a28(var_r0_2, data_020c0fcc, 0, 2);
        }
        data_020b0924 = var_r0_2;
    }
    M2C_FIELD(data_020b0924, s32 *, 0x10) = arg0;
}
