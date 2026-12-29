/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x706];
    s8 unk_706;
} Unk1;

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
    u8 unk_44[0xc];
    s16 unk_50;
} Obj;

M2C_UNK func_020d87f0();                            /* extern */
s32 func_0210e4d8(M2C_UNK *);                       /* extern */
extern M2C_UNK func_020d8488;

s32 func_020d8618(void) {
    if ((u32) (((Obj *) &data_02141cc0)->unk_40 - 4) <= 2U) {
        return 1;
    }
    if (func_0210e4d8(&func_020d8488) != 2) {
        func_020d87f0();
        return 0;
    }
    ((Unk1 *) &data_0213caa0)->unk_706 = 0;
    ((Obj *) &data_02141cc0)->unk_50   = 1;
    return 1;
}
