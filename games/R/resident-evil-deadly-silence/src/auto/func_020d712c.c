/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s16 unk_04;
    u8 unk_06[0x42];
    s32 unk_48;
    s32 unk_4c;
    s16 unk_50;
    u8 unk_52[0x2];
    s32 unk_54;
} Unk1;

typedef struct {
    u8 unk_00[0x4a0];
    s32 unk_4a0;
    s32 unk_4a4;
} Obj;

extern s32 func_020d70b0(void);
extern u8 data_0213caa0[];
extern u8 data_02141cc0[];
extern u8 data_02142cc0[];

s32 func_020d712c(void) {
    ((Obj *) data_02142cc0)->unk_4a4 = 0;
    ((Obj *) data_02142cc0)->unk_4a0 = 0;
    ((Unk1 *) data_02141cc0)->unk_48 = 0;
    data_0213caa0[0x706]             = 0;
    ((Unk1 *) data_02141cc0)->unk_50 = 1;
    ((Unk1 *) data_02141cc0)->unk_54 = 0;
    ((Unk1 *) data_02141cc0)->unk_00 = 0;
    ((Unk1 *) data_02141cc0)->unk_04 = 0;
    ((Unk1 *) data_02141cc0)->unk_4c = 0;
    if (func_020d70b0() != 0) {
        return 1;
    }
    return 0;
}
