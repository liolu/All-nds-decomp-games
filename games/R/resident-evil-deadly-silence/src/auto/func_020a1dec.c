/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x542];
    s8 unk_542;
} Unk4;

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03;
    u8 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Unk1;

typedef struct {
    u8 unk_00[0xdc];
    void *unk_dc;
} Obj;

extern M2C_UNK data_0213ad98;
extern M2C_UNK data_0213bdcc;
extern M2C_UNK data_0213daa8;
extern M2C_UNK data_02144cc0;
extern M2C_UNK data_02147cc0;

void func_020a1dec(void) {
    ((Obj *) &data_02144cc0)->unk_dc =
        (void *) ((M2C_FIELD(((Obj *) &data_02144cc0)->unk_dc, u16 *, 4) * 0xC) + (s32) &data_0214838c);
    ((Unk1 *) &data_0213bdcc)->unk_44  = (s32) (((Unk1 *) &data_0213bdcc)->unk_44 | 0x800);
    ((Unk2 *) &data_0213ad98)->unk_02  = (u8) ((Unk2 *) &data_0213ad98)->unk_04;
    ((Unk3 *) &data_0213daa8)->unk_74  = (u16) (((Unk3 *) &data_0213daa8)->unk_74 | 0x45);
    ((Unk4 *) &data_02147cc0)->unk_542 = 4;
}
