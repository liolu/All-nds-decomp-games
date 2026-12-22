/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0202e6f0();                       /* extern */
M2C_UNK func_0202ea08();                   /* extern */
void *func_0202ea54();                     /* extern */
extern M2C_UNK data_021048ec;

s32 func_0202eb24(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    if (func_0202e6f0(&data_021048ec) != 0) {
        return 0;
    }
    temp_r0                        = func_0202ea54(&data_021048ec);
    M2C_FIELD(temp_r0, s32 *, 0)   = arg0;
    M2C_FIELD(temp_r0, s32 *, 4)   = arg2;
    M2C_FIELD(temp_r0, s32 *, 8)   = arg1;
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg3;
    func_0202ea08(&data_021048ec);
    M2C_FIELD(&data_021048ec, s32 *, 0x10) = (s32) (M2C_FIELD(&data_021048ec, s32 *, 0x10) + M2C_FIELD(temp_r0, s32 *, 0xC));
    return 1;
}
