/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    u8 *unk_4c;
} Obj;

extern u8 data_0213b890[];

void func_020bcc98(s32 arg0, s32 arg1) {
    s32 val;
    Unk1 *base;

    if (arg1 == 0) {
        val = 0x8000;
    } else {
        val = -0x8000;
    }
    base                 = (Unk1 *) (((Obj *) data_0213b890)->unk_4c + 0xC + arg0 * 0x1C);
    *(s32 *) (u8 *) base = val;
    base->unk_04         = val;
}
