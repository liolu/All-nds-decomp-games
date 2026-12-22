/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02024000();          /* extern */
extern void *data_02186ef8;
extern M2C_UNK data_02187338;

void func_020f7678(M2C_UNK arg0) {
    M2C_FIELD(data_02186ef8, s32 *, 4) = (s32) M2C_FIELD(data_02186ef8, s32 *, 8);
    M2C_FIELD(data_02186ef8, s32 *, 8) = (s32) M2C_FIELD(data_02186ef8, s32 *, 0xC);
    func_02024000(&data_02187338, arg0);
    if (M2C_FIELD(data_02186ef8, s32 *, 8) != 2) {
        return;
    }
    M2C_FIELD(data_02186ef8, s32 *, 4)   = 4;
    M2C_FIELD(data_02186ef8, s32 *, 8)   = 4;
    M2C_FIELD(data_02186ef8, s32 *, 0xC) = 4;
}
