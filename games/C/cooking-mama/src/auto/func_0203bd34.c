/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[7];
} Copy28;

void func_0202c490();
void func_0202c3c4();
void func_02038554();
void func_0202e404();
M2C_UNK func_0202e4c4();          /* extern */
extern M2C_UNK data_020824b8;
extern M2C_UNK data_020b7100;

void func_0203bd34(void) {
    s32 sp4[8];

    *(Copy28 *) sp4 = *(Copy28 *) &data_020824b8;
    func_0202c490();
    func_0202c3c4();
    func_02038554();
    func_0202e4c4(sp4, 0);
    func_0202e404(0, 1, 5, 8, &data_020b7100);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1900;
    *(u16 *) 0x04000304 &= ~0x8000;
}
