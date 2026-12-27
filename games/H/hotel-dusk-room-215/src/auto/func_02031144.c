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

void func_0204cfdc();
void func_0204d3d0();
char *func_020b491c();
void func_0209a0c0();
s32 func_020d0408();
void func_020d0424();
char *func_020d06f0();
s32 func_0209c04c();
void func_02097330(void *, s32, s16);
s32 func_020970d8();
s32 func_020977cc();
void func_02009c6c(void *, s16);
RoomInfo *func_020b5aa8();
void func_0204d494();
extern u8 data_020ff87c[];
extern u8 data_020edf48[];
extern u8 data_020edf58[];
extern const NameTable data_020dfd0c;
extern u8 data_021046b8[];
extern u8 data_0211018c[];
extern u8 data_020fdc60[];
extern u8 data_02100f58[];

void func_02031144(Chapter *self, s32 arg1) {
    char *text;
    s32 room;
    s32 flag;

    func_0204cfdc(data_020ff87c, 1, 1, 2, 0, 0, -1, 0);
    func_0204d3d0(data_020ff87c, 1, arg1);
    text = func_020b491c(self->unk_D4, self->unk_0C);
    func_0209a0c0(data_020edf48, text);
    if (func_020d0408(text) != 0) {
        char line[16];
        char *split;

        func_020d0424(line, text);
        split = func_020d06f0(line, data_020edf58);
        if (split != 0) {
            NameTable table;
            char number[8];
            char kind[8];
            s32 index;
            s32 i;

            *split = 0;
            func_020d0424(number, line);
            func_020d0424(kind, split + 1);
            func_0209c04c(number);
            table = data_020dfd0c;
            index = -1;
            for (i = 0; i < 5; i++) {
                if (func_020d06f0(kind, table.name[i]) != 0) {
                    index = i;
                    break;
                }
            }
            func_02097330(data_021046b8, 1, index);
        }
    }
    room = func_020970d8(data_021046b8);
    flag = 0;
    if (func_020977cc(data_0211018c, 0x1F) != 0 && room == 8) {
        flag = 1;
    }
    if (room != 0x28 && room != 0x29 && room != 0x2B && room != 0x2C && flag == 0) {
        func_02009c6c(data_020fdc60, 0x12);
    } else {
        func_02009c6c(data_020fdc60, func_020b5aa8(data_02100f58, room)->music);
    }
    func_0204d494(data_020ff87c, 1, text);
}
