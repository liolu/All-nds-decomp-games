/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x702];
    s8 unk_702;
} Unk2;

typedef struct {
    u8 unk_00[0x1fc];
    s32 unk_1fc;
    u8 unk_200[0x22];
    u8 unk_222;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

void func_02095468(s32 arg0) {
    if ((arg0 != 0xFF) && (((Obj *) &data_0213ad48)->unk_04 != 0)) {
        if ((u32) arg0 >= 0x80U) {
            if (((Unk1 *) &data_0213bb18)->unk_222 == 0xFF) {
                ((Unk1 *) &data_0213bb18)->unk_222 = (u8) arg0;
                ((Unk1 *) &data_0213bb18)->unk_1fc = (s32) (((Unk1 *) &data_0213bb18)->unk_1fc & ~0xC00);
            } else {
                ((Unk2 *) &data_0213caa0)->unk_702 = 1;
            }
            return;
        }
        ((Unk1 *) &data_0213bb18)->unk_1fc = (s32) ((((Unk1 *) &data_0213bb18)->unk_1fc & ~0xC00) | 0x400);
        return;
    }
    ((Unk1 *) &data_0213bb18)->unk_1fc = (s32) ((((Unk1 *) &data_0213bb18)->unk_1fc & ~0xC00) | 0x400);
}
