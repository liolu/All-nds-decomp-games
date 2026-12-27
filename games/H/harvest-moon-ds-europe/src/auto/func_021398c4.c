#include "m2c.h"

M2C_UNK func_0213b4a4();                            /* extern */
M2C_UNK func_0213b5b0(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_0213b5fc(M2C_UNK, M2C_UNK);                /* extern */
extern u16 data_022bf3e4;
extern M2C_UNK func_02139918;

void func_021398c4(void) {
    if (data_022bf3e4 != 0) {
        return;
    }
    data_022bf3e4 = 1;
    func_0213b4a4();
    do {

    } while (func_0213b5fc(0xC, 1) == 0);
    func_0213b5b0(0xC, &func_02139918);
}
