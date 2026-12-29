/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x94];
    s16 unk94;
    u8 unk_96[0xE2];
    u8 unk178;
    u8 unk_179[0x1D7];
    s16 unk350;
    u8 unk_352[0x176];
    u8 unk4C8[4];
} Entity;

typedef struct {
    u8 unk_00[3];
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk_08[0x1B];
    u8 unk23;
    s32 unk24;
    u8 unk_28[0x18];
    s32 unk40;
    u8 unk_44[0x1E];
    s8 unk62;
    Entity *unk64;
} Game;

typedef struct {
    u8 unk_00[4];
    u8 unk4;
} DataA;

typedef struct {
    u8 unk_00[3];
    u8 unk3;
} DataB;

void func_020875cc(void);
void func_02083cd0(void *);
void func_02085f78(s32, s32);
void func_0208752c(void);
u8 func_02087e74(void);
s32 func_02088540(s32);
void func_0208d64c(Entity *);
void func_02090954(s32);
extern Game data_021375ac;
extern DataA data_0213ad48;
extern DataB data_0213b890;

void func_02089438(void) {
    if (data_021375ac.unk62 != 0) {
        data_021375ac.unk40--;
    }
    if (data_021375ac.unk23 != 0) {
        data_021375ac.unk24++;
    }
    func_020875cc();
    func_0208d64c(data_021375ac.unk64);
    func_02083cd0(data_021375ac.unk64->unk4C8);
    func_0208752c();
    func_02085f78(data_021375ac.unk64->unk94, 1);
    data_021375ac.unk3 = func_02087e74();
    if (data_021375ac.unk3 != 0) {
        data_021375ac.unk5          = 2;
        data_021375ac.unk6          = data_021375ac.unk3;
        data_021375ac.unk7          = 0;
        data_021375ac.unk64->unk178 = 0;
        data_021375ac.unk64->unk350 = 0;
        func_02088540(0);
        data_0213b890.unk3 = 0x10;
        if (data_0213ad48.unk4 == 0) {
            func_02090954(0x14);
        }
    }
}
