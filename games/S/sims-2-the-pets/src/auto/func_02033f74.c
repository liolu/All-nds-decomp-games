/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020aef38();          /* extern */
M2C_UNK func_020cc16c();                   /* extern */
extern M2C_UNK data_021073b4;
extern M2C_UNK data_0213a1f8;

void func_02033f74(void *arg0) {
    func_020cc16c(&data_021073b4);
    if (M2C_FIELD(arg0, u8 *, 0x5C) == 0) {
        return;
    }
    func_020aef38(&data_0213a1f8, 0x3C);
}
