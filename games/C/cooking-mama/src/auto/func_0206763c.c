/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[30];
} Copy120;

void func_0202e0b8();
void func_020383bc();
void func_0206df2c();
void func_0206ea34();
extern M2C_UNK data_0208461c;
extern M2C_UNK data_02112d4c;
extern M2C_UNK data_02112db4;
extern M2C_UNK data_02112e1c;
extern M2C_UNK data_02112e84;

void func_0206763c(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];

    *(Copy120 *) sp0 = *(Copy120 *) &data_0208461c;
    func_0202e0b8(sp0, &data_02112d4c);
    func_0202e0b8(sp28, &data_02112db4);
    func_0202e0b8(sp50, &data_02112e1c);
    func_020383bc(0);
    func_0206df2c();
    func_0206ea34(2, &data_02112e84);
}
