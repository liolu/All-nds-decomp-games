/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[30];
} Copy120;

void func_0202e0b8();
void func_020383bc();
void func_0206ea34();
extern M2C_UNK data_0208408c;
extern M2C_UNK data_02111f6c;
extern M2C_UNK data_02111fd4;
extern M2C_UNK data_0211203c;
extern M2C_UNK data_021120a4;

void func_0205e204(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];

    *(Copy120 *) sp0 = *(Copy120 *) &data_0208408c;
    func_0202e0b8(sp0, &data_02111f6c);
    func_0202e0b8(sp28, &data_02111fd4);
    func_0202e0b8(sp50, &data_0211203c);
    func_020383bc(0);
    func_0206ea34(2, &data_021120a4);
}
