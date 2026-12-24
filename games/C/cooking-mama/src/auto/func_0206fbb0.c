/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[14];
} Copy56;

void func_0202c490();
void func_0202c3c4();
void func_02038554();
void func_0202e4c4();
void func_0202e404();
void func_020021e8();
extern M2C_UNK data_02084ac4;
extern M2C_UNK data_020bf374;

void func_0206fbb0(void) {
    s32 sp4[7];
    s32 sp20[7];

    *(Copy56 *) sp4 = *(Copy56 *) &data_02084ac4;
    func_0202c490();
    func_0202c3c4();
    func_02038554();
    func_0202e4c4(sp4, 0);
    func_0202e4c4(sp20, 0);
    func_0202e404(0, 1, 5, 5, &data_020bf374);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1D00;
    func_020021e8(0x04000050, 0, 0xC, 0, 0);
    *(u16 *) 0x04000304 &= ~0x8000;
}
