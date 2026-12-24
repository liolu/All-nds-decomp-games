/* compiler: 1.2/sp4 */
#include "m2c.h"

typedef struct {
    s32 w[14];
} Copy56;

void func_0202c490();
void func_0202c3c4();
void func_02038554();
void func_0202e4c4();
void func_0202e404();
extern M2C_UNK data_02082bf0;
extern M2C_UNK data_020b84d8;
extern s16 data_0210e688;

void func_020439f0(void) {
    s32 sp4[7];
    s32 sp20[7];

    *(Copy56 *) sp4 = *(Copy56 *) &data_02082bf0;
    func_0202c490();
    func_0202c3c4();
    func_02038554();
    func_0202e4c4(sp4, 0);
    func_0202e4c4(sp20, 0);
    func_0202e404(0, 1, 5, 8, &data_020b84d8);
    switch (data_0210e688) {
        default:
            *(M2C_UNK *) 0x04000000 = (s32) ((*(M2C_UNK *) 0x04000000 & ~0x1F00) | 0x1D00);
            break;
        case 2:
            *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1900;
            break;
    }
    *(u16 *) 0x04000304 &= ~0x8000;
}
