#include "m2c.h"

typedef struct {
    s32 type;
    union {
        s16 h;
        s32 i;
        f32 f;
        void *p;
    } u;
    void *obj;
} Var;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    u8 pad_0E[0xA];
    s32 result;
    s32 state;
    s16 unk_20;
    u8 pad_22[2];
    s32 unk_24;
    u8 pad_28[4];
    s8 unk_2C;
    u8 pad_2D[3];
    s16 unk_30;
    s16 unk_32;
    s16 unk_34;
    u8 pad_36[0xE];
    s16 unk_44;
    u8 pad_46[2];
    s32 unk_48;
    f32 unk_4C;
    u8 pad_50[0x7C];
    void *model;
    u8 *script;
    u8 unk_D4[0x14];
    u8 unk_E8[0x10];
    void *unk_F8;
    void *unk_FC;
    u8 pad_100[4];
    s16 unk_104;
    u8 pad_106[0xA];
    u8 unk_110[8];
    f32 unk_118;
    u8 unk_11C;
    u8 pad_11D[0x2CF];
    s16 unk_3EC;
    u8 pad_3EE[8];
    u8 unk_3F6[0x52];
    u8 unk_448[0xAC];
    u8 unk_4F4;
    f32 unk_4F8;
} Chapter;

typedef struct {
    char *name[6];
} NameTable;

typedef struct {
    s32 unk_00;
    s32 music;
} RoomInfo;

void func_0204d8d8();
void func_0204dccc();
char *func_020b60a8();
void func_0209bb68();
s32 func_020d085c();
void func_020d0878();
char *func_020d0b44();
s32 func_0209daf8();
void func_02098c44(void *, s32, s16);
s32 func_020989ec();
s32 func_02099230();
void func_02009c44(void *, s16);
RoomInfo *func_020b7380();
void func_0204dd90();
extern u8 data_020ffcc0[];
extern u8 data_020ee660[];
extern u8 data_020ee670[];
extern const NameTable data_020e0a18;
extern u8 data_02104afc[];
extern u8 data_021105f8[];
extern u8 data_020fe0a0[];
extern u8 data_0210139c[];

void func_02031654(Chapter *self, s32 arg1) {
    char *text;
    s32 room;
    s32 flag;

    func_0204d8d8(data_020ffcc0, 1, 1, 2, 0, 0, -1, 0);
    func_0204dccc(data_020ffcc0, 1, arg1);
    text = func_020b60a8(self->unk_D4, self->unk_0C);
    func_0209bb68(data_020ee660, text);
    if (func_020d085c(text) != 0) {
        char line[16];
        char *split;

        func_020d0878(line, text);
        split = func_020d0b44(line, data_020ee670);
        if (split != 0) {
            NameTable table;
            char number[8];
            char kind[8];
            s32 index;
            s32 i;

            *split = 0;
            func_020d0878(number, line);
            func_020d0878(kind, split + 1);
            func_0209daf8(number);
            table = data_020e0a18;
            index = -1;
            for (i = 0; i < 5; i++) {
                if (func_020d0b44(kind, table.name[i]) != 0) {
                    index = i;
                    break;
                }
            }
            func_02098c44(data_02104afc, 1, index);
        }
    }
    room = func_020989ec(data_02104afc);
    flag = 0;
    if (func_02099230(data_021105f8, 0x1F) != 0 && room == 8) {
        flag = 1;
    }
    if (room != 0x28 && room != 0x29 && room != 0x2B && room != 0x2C && flag == 0) {
        func_02009c44(data_020fe0a0, 0x12);
    } else {
        func_02009c44(data_020fe0a0, func_020b7380(data_0210139c, room)->music);
    }
    func_0204dd90(data_020ffcc0, 1, text);
}
