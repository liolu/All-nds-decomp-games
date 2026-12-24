/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[21];
} Copy84;

void func_0202e4c4();
extern M2C_UNK data_02080b14;

void func_0201c7a4(void) {
    s32 sp0[7];
    s32 sp1C[7];
    s32 sp38[8];

    *(Copy84 *) sp0 = *(Copy84 *) &data_02080b14;
    func_0202e4c4(sp0, 0);
    func_0202e4c4(sp1C, 0);
    func_0202e4c4(sp38, 0);
}
