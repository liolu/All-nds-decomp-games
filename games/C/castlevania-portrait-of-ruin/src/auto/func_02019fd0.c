/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0201b0a4();                      /* extern */
M2C_UNK func_0209b480();  /* extern */
s32 func_ov003_02292d50();                   /* extern */
s32 func_ov003_02294300();                          /* extern */
extern s16 data_020ca674;
extern M2C_UNK data_020ca7dc;

void func_02019fd0(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        var_r0                    = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_0209b480(arg0 + 0x1C, 0x100, &data_020ca7dc);
        M2C_FIELD(arg0, s32 *, 0x128) = 0;
        data_020ca674                 = 0xF0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x128) == 0) {
        M2C_FIELD(arg0, s32 *, 0x128) = func_ov003_02292d50(func_ov003_02294300(), M2C_FIELD(arg0, s8 *, 0x130));
    }
    func_0201b0a4(arg0);
}
