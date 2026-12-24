/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02006010(M2C_UNK *);                   /* extern */
M2C_UNK func_0200607c(M2C_UNK *);                   /* extern */
extern s16 data_020e9dec;
extern M2C_UNK data_020e9e08;

void func_020a5924(void) {
    func_0200607c(&data_020e9e08);
    data_020e9dec = 1;
    func_02006010(&data_020e9e08);
}
