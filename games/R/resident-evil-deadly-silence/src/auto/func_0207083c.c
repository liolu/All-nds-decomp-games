/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
} Unk3;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Unk2;

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_02059968(void);
void func_020708ac(void);
void func_020b52a0(void);
void func_020b5728(M2C_UNK);

void func_0207083c(void) {
    func_020b5728(((Obj *) &data_0213daa8)->unk_08);
    func_02059968();
    func_020b52a0();
    ((Unk1 *) &data_0213ad98)->unk_10 = 0;
    ((Unk2 *) &data_0213bdcc)->unk_44 = (s32) (((Unk2 *) &data_0213bdcc)->unk_44 & ~0x20);
    func_020708ac();
    if (((Unk2 *) &data_0213bdcc)->unk_44 & 0x40000) {
        ((Unk3 *) &data_02143cc0)->unk_04 = 0;
    }
}
