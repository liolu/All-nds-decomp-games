/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02008ffc();
s32 func_020091cc();
void func_020091f4();
extern u16 data_020d827c;
extern u16 data_020d8280;
extern M2C_UNK func_0200cfb0;

void func_0200d688(void) {
    if (data_020d827c != 0) {
        return;
    }
    data_020d827c                          = 1;
    M2C_FIELD(&data_020d8280, s32 *, 0)    = 0;
    M2C_FIELD(&data_020d8280, s32 *, 4)    = 0;
    M2C_FIELD(&data_020d8280, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_020d8280, s32 *, 8)    = 0;
    M2C_FIELD(&data_020d8280, s32 *, 0xC)  = 0;
    func_02008ffc();
    do {

    } while (func_020091cc(5, 1) == 0);
    func_020091f4(5, &func_0200cfb0);
}
