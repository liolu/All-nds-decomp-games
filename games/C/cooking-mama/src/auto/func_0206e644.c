/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void func_0200b198();
void func_0200b768();
void func_0200b750();
s32 func_0202e6ac();
void func_0200b254();
extern s32 data_02113964;
extern M2C_UNK data_0211396c;
extern M2C_UNK func_0206e630;

void func_0206e644(void) {
    func_0200b198();
    func_0200b768(1);
    func_0200b750(2);
    data_02113964                            = func_0202e6ac(0x80, 0, 0x20);
    M2C_FIELD(&data_0211396c, M2C_UNK **, 0) = &func_0206e630;
    M2C_FIELD(&data_0211396c, s32 *, 4)      = 0;
    func_0200b254(&data_0211396c);
}
