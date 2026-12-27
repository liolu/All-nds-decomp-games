/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_ov001_02131bf0();                          /* extern */
M2C_UNK func_ov001_02132578();                    /* extern */
M2C_UNK func_ov001_02132604();           /* extern */
s32 func_ov001_02132614();                        /* extern */
extern M2C_UNK data_0205dc38;

void func_02012cec(s8 arg0) {
    M2C_FIELD(&data_0205dc38, s8 *, 9) = arg0;
    if (func_ov001_02131bf0() == 0) {
        if (func_ov001_02132614(arg0) != -1) {
            return;
        }
        func_ov001_02132604(arg0, 0);
        func_ov001_02132578(arg0);
        return;
    }
    M2C_FIELD(&data_0205dc38, s8 *, 8)  = 0;
    M2C_FIELD(&data_0205dc38, s32 *, 0) = 8;
    func_ov001_02132578(arg0);
    func_ov001_02132604(arg0, -1);
}
