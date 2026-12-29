/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x26];
    s8 unk_26;
    s8 unk_27;
    s16 unk_28;
} Unk3;

typedef struct {
    u8 unk_00[0x5];
    s8 unk_05;
} Unk2;

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Obj;

void func_0206fcf8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_02072768(void) {
    ((Obj *) &data_0213bdcc)->unk_44  = (s32) (((Obj *) &data_0213bdcc)->unk_44 & 0xD1FD003F);
    ((Unk1 *) &data_0213daa8)->unk_74 = (u16) (((Unk1 *) &data_0213daa8)->unk_74 & ~0x100);
    ((Unk2 *) &data_0213ad98)->unk_05 = 0;
    ((Unk3 *) &data_0213af7c)->unk_28 = 0;
    ((Unk3 *) &data_0213af7c)->unk_27 = 0;
    ((Unk3 *) &data_0213af7c)->unk_26 = 0;
    func_0206fcf8(0, 0, 1, 0x80);
}
