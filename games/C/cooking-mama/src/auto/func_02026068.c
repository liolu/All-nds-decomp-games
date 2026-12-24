/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[28];
} Copy112;

s32 func_020197fc();
void func_0202e4c4();
void func_02026018();
extern M2C_UNK data_0208132c;
extern s32 data_020d4584;

void func_02026068(s32 arg0) {
    s32 sp0[7];
    s32 sp1C[7];
    s32 sp38[7];
    s32 sp54[8];

    *(Copy112 *) sp0 = *(Copy112 *) &data_0208132c;
    switch (arg0) {                                 /* irregular */
        case 0:
            if (M2C_FIELD((void *) func_020197fc(), s16 *, 0x16) == 3) {
                func_0202e4c4(sp0, 0);
            } else {
                func_0202e4c4(sp1C, 0);
            }
            func_0202e4c4(sp38, 0);
            func_0202e4c4(sp54, 0);
            data_020d4584 = 0;
            break;
        case 1:
            *(M2C_UNK *) 0x04000000 = (s32) ((*(M2C_UNK *) 0x04000000 & ~0x1F00) | 0x1900);
            if (M2C_FIELD((void *) func_020197fc(), s16 *, 0x16) == 3) {
                func_0202e4c4(sp0, 0);
            } else {
                func_0202e4c4(sp1C, 0);
            }
            *(s32 *) 0x04000018 = 0;
            data_020d4584       = 0;
            break;
        case 2:
            func_02026018();
            *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1900;
            *(s32 *) 0x0400001C = 0;
            data_020d4584       = 1;
            break;
    }
}
