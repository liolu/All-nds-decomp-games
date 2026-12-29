/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf4c];
    u8 unk_f4c;
    u8 unk_f4d[0x87];
    s8 unk_fd4;
    s8 unk_fd5;
    s8 unk_fd6;
    s8 unk_fd7;
    u8 unk_fd8[0x2];
    s8 unk_fda;
} Unk1;

typedef struct {
    u8 unk_00[0xd8];
    s16 unk_d8;
} Obj;

s32 func_02091014(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020adad0(M2C_UNK);                     /* extern */

void func_0204f264(void) {
    if ((func_02091014(0, 0x80, 5) != 0) || ((s32) ((Obj *) &data_02144bc0)->unk_d8 < 0)) {
        ((Unk1 *) &data_02143cc0)->unk_fd4 = 1;
        ((Unk1 *) &data_02143cc0)->unk_fd5 = 0;
        ((Unk1 *) &data_02143cc0)->unk_fd6 = 0;
        ((Unk1 *) &data_02143cc0)->unk_fd7 = 0;
        ((Unk1 *) &data_02143cc0)->unk_fda = 0;
        ((Unk1 *) &data_02143cc0)->unk_f4c = (u8) (((Unk1 *) &data_02143cc0)->unk_f4c & ~0xA);
        func_020adad0(0x8000);
    }
}
