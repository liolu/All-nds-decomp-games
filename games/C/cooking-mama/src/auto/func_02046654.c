/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[7];
} Copy28;

void func_0202c490();
void func_0202c3c4();
void func_02038554();
M2C_UNK func_0202e4c4();          /* extern */
extern M2C_UNK data_02082e58;

void func_02046654(void) {
    s32 sp0[7];

    *(Copy28 *) sp0 = *(Copy28 *) &data_02082e58;
    func_0202c490();
    func_0202c3c4();
    func_0202e4c4(sp0, 0);
    func_02038554();
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1900;
    *(u16 *) 0x04000304 &= ~0x8000;
}
