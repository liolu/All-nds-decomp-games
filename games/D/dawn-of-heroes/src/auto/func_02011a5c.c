/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008e14(); /* extern */
M2C_UNK func_0200c4b4();                    /* extern */
extern void *data_020a78dc;
extern s32 data_020a78e8;
extern s32 data_020b0674;
extern s32 data_020b0678;

void func_02011a5c(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    void *var_r0;

    var_r0 = arg1;
    do {
        var_r0 = M2C_FIELD(var_r0, void **, 8);
    } while (var_r0 != NULL);
    M2C_FIELD(data_020a78dc, s32 *, 0x68) = (s32) *M2C_FIELD(arg1, s32 **, 8);
    data_020b0678                         = 0;
    data_020b0674                         = 0;
    M2C_FIELD(data_020a78dc, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s16 *, 0x46)          = 0;
    func_02008e14(data_020a78e8 + 0x9C, arg0, M2C_FIELD(arg0, s32 *, 0xE0), arg1, arg3, 0, 0);
    func_0200c4b4(data_020a78e8 + 0x9C, arg2);
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (data_020a78e8 + 0x9C);
}
