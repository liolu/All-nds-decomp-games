/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk3;

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02;
    u8 unk_03;
    s8 unk_04;
    u8 unk_05;
    s8 unk_06;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s8 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0xb0];
    u8 unk_b0;
    u8 unk_b1;
    u8 unk_b2;
    u8 unk_b3;
    u8 unk_b4;
} Obj;

void func_02086014(void);
void func_02087e38(M2C_UNK, M2C_UNK);
void func_0208881c(void);
void func_0208e710(M2C_UNK);
void func_0209093c(void);
void func_02095d64(void);
void func_020b5fa0(void);
void func_020b6314(void);
void func_020c440c(void);
void func_020c46d4(M2C_UNK, M2C_UNK);
void func_020c47b8(void);
void func_020d69c0(void);

extern M2C_UNK *data_02137894;
extern M2C_UNK *data_02137898;
extern M2C_UNK *data_0213789c;
extern M2C_UNK data_0213ad48;
extern M2C_UNK data_0213af7c;
extern M2C_UNK data_0213b2b4;
extern M2C_UNK data_0213b890;
extern M2C_UNK data_0213b8ac;
extern M2C_UNK data_0213b8e0;

void func_0208e8d4(void) {
    if (((Obj *) &data_0213b2b4)->unk_b4 == 0) {
        ((Obj *) &data_0213b2b4)->unk_b4 = 1U;
        func_020c47b8();
        func_020c46d4(0x25, 0);
        data_02137894 = &data_0213b8ac;
        data_02137898 = &data_0213b8e0;
        data_0213789c = &data_0213b8e0;
        func_0208881c();
        func_0209093c();
        ((Unk1 *) &data_0213af7c)->unk_20 = 2;
        ((Unk2 *) &data_0213ad48)->unk_06 = 0;
        ((Obj *) &data_0213b2b4)->unk_b1  = 1U;
        ((Obj *) &data_0213b2b4)->unk_b2  = 0U;
    }
    func_020c440c();
    if (((Unk3 *) &data_0213b890)->unk_01 == 5) {
        if (((Obj *) &data_0213b2b4)->unk_b0 == 1) {
            func_02086014();
            func_02087e38((s32) ((Obj *) &data_0213b2b4)->unk_b1, (s32) ((Obj *) &data_0213b2b4)->unk_b2);
            ((Unk2 *) &data_0213ad48)->unk_06 = 1;
            ((Unk2 *) &data_0213ad48)->unk_02 = (u8) ((Obj *) &data_0213b2b4)->unk_b3;
            ((Unk2 *) &data_0213ad48)->unk_01 = 0;
            ((Unk2 *) &data_0213ad48)->unk_04 = 0;
            func_02095d64();
            M2C_FIELD(&data_0213b2b4, void (**)(), 0xA8) = func_020b5fa0;
        } else {
            M2C_FIELD(&data_0213b2b4, void (**)(), 0xA8) = func_020d69c0;
            ((Unk1 *) &data_0213af7c)->unk_20            = 0;
            func_0208e710(0);
            func_0208e710(1);
        }
    }
    func_020b6314();
}
