/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

extern s32 data_02144c46;
extern s32 data_0214d0c0;

typedef struct {
    u8 unk_00[0x76];
    u16 unk_76;
} Unk6;

typedef struct {
    u8 unk_00[0x3c];
    u16 unk_3c;
} Unk5;

typedef struct {
    u8 unk_00[0x3];
    s8 unk_03;
} Unk4;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u16 unk_22;
} Unk3;

typedef struct {
    u8 unk_00[0xd8];
    s16 unk_d8;
} Unk2;

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    s32 unk_f78;
    s32 unk_f7c;
} Unk1;

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
    u8 unk_76[0x81a];
    s32 unk_890;
    s32 unk_894;
    s32 unk_898;
} Obj;

void func_01ff87b4(M2C_UNK, M2C_UNK);
M2C_UNK func_020b39e4(M2C_UNK, M2C_UNK);
void func_020b5550(void);
void func_020b5698(M2C_UNK);

extern M2C_UNK data_0213ad98;
extern M2C_UNK data_0213b890;
extern M2C_UNK data_0213be20;
extern M2C_UNK data_0213daa8;
extern M2C_UNK data_0213e324;
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144bc0;
extern M2C_UNK data_0214e5c0;

void func_020b5728(s32 arg0) {
    func_01ff87b4((s32) &data_02144c46, (s32) &data_0213e324);
    ((Obj *) &data_0213daa8)->unk_890 = (s32) ((Unk1 *) &data_02143cc0)->unk_f74;
    ((Obj *) &data_0213daa8)->unk_894 = (s32) ((Unk1 *) &data_02143cc0)->unk_f78;
    ((Obj *) &data_0213daa8)->unk_898 = (s32) ((Unk1 *) &data_02143cc0)->unk_f7c;
    if ((((Obj *) &data_0213daa8)->unk_74 & 0x101) == 0x101) {
        func_020b5550();
        if ((s32) ((Unk2 *) &data_02144bc0)->unk_d8 < 0) {
            ((Unk3 *) &data_0213ad98)->unk_20 = (u16) (((Unk3 *) &data_0213ad98)->unk_20 & 3);
            ((Unk3 *) &data_0213ad98)->unk_22 = (u16) (((Unk3 *) &data_0213ad98)->unk_22 & 3);
            ((Unk4 *) &data_0213b890)->unk_03 = 4;
        }
    }
    if (func_020b39e4((s32) &data_0213be20, 0x3E) != 0) {
        ((Unk5 *) &data_0214d0c0)->unk_3c = (u16) ((Unk6 *) &data_0214e5c0)->unk_76;
    }
    func_020b5698(arg0);
}
