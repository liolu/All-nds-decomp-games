#include "m2c.h"

M2C_UNK func_0213b4a4();                            /* extern */
M2C_UNK func_0213b5b0(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_0213b5fc(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02140110();                            /* extern */
M2C_UNK func_021404ac();                            /* extern */
extern M2C_UNK data_022c1a40;
extern M2C_UNK func_02140660;
extern M2C_UNK func_0214068c;

void func_02140428(void) {
    if (M2C_FIELD(&data_022c1a40, s32 *, 4) != 0) {
        return;
    }
    M2C_FIELD(&data_022c1a40, s32 *, 4) = 1;
    func_02140110();
    func_0213b4a4();
    do {

    } while (func_0213b5fc(0xD, 1) == 0);
    func_0213b5b0(0xD, &func_02140660);
    func_021404ac();
    func_0213b5b0(0xD, NULL);
    func_0213b5b0(0xD, &func_0214068c);
    M2C_FIELD(&data_022c1a40, s32 *, 0) = 0;
}
