/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x53c];
    void *unk_53c;
} Unk1;

typedef struct {
    u8 unk_00[0x92];
    s8 unk_92;
    s8 unk_93;
} Obj;

M2C_UNK func_020ac2a4(M2C_UNK);                     /* extern */

void func_020aa44c(Obj *arg0) {
    u8 temp_r0;

    arg0->unk_92 = 0x13;
    arg0->unk_93 = 0;
    temp_r0      = M2C_FIELD(((Unk1 *) &data_02147cc0)->unk_53c, u8 *, 1);
    if ((temp_r0 == 0) && (temp_r0 != 0xFF) && (M2C_FIELD(((Unk1 *) &data_02147cc0)->unk_53c, u8 *, 0) == 5)) {
        func_020ac2a4(0);
    }
}
