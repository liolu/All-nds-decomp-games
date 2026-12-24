/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136750();                            /* extern */
s32 func_ov001_02206bcc();                  /* extern */
M2C_UNK func_ov001_02206c2c();                      /* extern */
M2C_UNK func_ov001_02206ccc();                      /* extern */
M2C_UNK func_ov001_02206e98();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_0221120c();                      /* extern */
M2C_UNK func_ov001_022158ac();                      /* extern */
M2C_UNK func_ov001_02215d0c();                      /* extern */
M2C_UNK func_ov001_02216378();                      /* extern */
M2C_UNK func_ov001_02216474();                   /* extern */
extern M2C_UNK data_ov001_0221d84c;
extern M2C_UNK func_ov001_02207488;

s32 func_ov001_02206b68(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(&data_ov001_0221d84c, s32 *, 4) = arg0;
    if (func_ov001_02206bcc(arg1, arg2) == 0) {
        return -1;
    }
    M2C_FIELD(&data_ov001_0221d84c, u8 *, 1) = 0U;
    func_ov001_02206c2c();
    func_ov001_02206ccc();
    func_ov001_0221120c();
    func_ov001_02206ee4(&func_ov001_02207488);
    do {
        func_ov001_022158ac();
        M2C_FIELD(&data_ov001_0221d84c, M2C_UNK (**)(), 0xC)();
        func_ov001_02216474(0);
        func_ov001_02215d0c();
        func_ov001_02216378();
        func_02136750();
    } while (M2C_FIELD(&data_ov001_0221d84c, u8 *, 1) == 0);
    func_ov001_02206e98();
    return 0;
}
