/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[21];
} Copy84;

void func_0202e4c4();
void func_0202e404();
extern M2C_UNK data_02080e3c;
extern M2C_UNK data_020aa42c;

void func_0201f20c(void) {
    s32 sp4[7];
    s32 sp20[7];
    s32 sp3C[7];

    *(Copy84 *) sp4 = *(Copy84 *) &data_02080e3c;
    func_0202e4c4(sp4, 0);
    func_0202e4c4(sp20, 0);
    func_0202e4c4(sp3C, 0);
    func_0202e404(0, 2, 0, 1, &data_020aa42c);
    *(s32 *) 0x04001014 = 0x40000;
    *(s16 *) 0x05000000 = 0x7FFF;
    *(s16 *) 0x05000400 = 0x7FFF;
}
