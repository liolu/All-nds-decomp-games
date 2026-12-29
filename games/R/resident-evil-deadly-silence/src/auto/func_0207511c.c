/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf4e];
    u8 unk_f4e;
} Unk2;

typedef struct {
    u8 unk_00[0x538];
    s32 unk_538;
    M2C_UNK *unk_53c;
} Unk1;

typedef struct {
    u8 unk_00;
    s8 unk_01;
} Obj;

M2C_UNK func_020751c4();                            /* extern */
M2C_UNK func_020ad928(M2C_UNK);                     /* extern */
M2C_UNK func_020b6e58();                            /* extern */

void func_0207511c(s8 arg0) {
    ((Obj *) &data_0213bdcc)->unk_01 = arg0;
    if (arg0 == 0) {
        ((Unk1 *) &data_02147cc0)->unk_53c = &data_0213bf2c;
    } else {
        ((Unk1 *) &data_02147cc0)->unk_53c = (M2C_UNK *) (((Unk1 *) &data_02147cc0)->unk_538 + ((arg0 - 1) * 2));
    }
    func_020751c4();
    if (((Unk2 *) &data_02143cc0)->unk_f4e != 1) {
        func_020ad928(0);
    }
    func_020b6e58();
}
