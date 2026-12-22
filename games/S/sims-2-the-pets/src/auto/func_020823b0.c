/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02076890();                     /* extern */
M2C_UNK func_020768e8();                 /* extern */
M2C_UNK func_020cc16c();                   /* extern */
extern M2C_UNK data_021122f8;
extern M2C_UNK data_02112308;
extern M2C_UNK data_02139d3c;

void func_020823b0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) & 2) {
        func_020cc16c(&data_021122f8);
    }
    if (func_02076890(M2C_FIELD(&data_02139d3c, s32 *, 0xC), arg0) != 0) {
        return;
    }
    func_020768e8(M2C_FIELD(&data_02139d3c, s32 *, 0xC), arg0);
    func_020cc16c(&data_02112308);
}
