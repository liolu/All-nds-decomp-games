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

void func_0204d478();
void func_0204d850();
char *func_020b4c48();
void func_0209a0c8();
s32 func_020d06f4();
void func_020d0710();
char *func_020d09dc();
s32 func_0209c054();
void func_02097338(void *, s32, s16);
s32 func_020970e0();
s32 func_020977d4();
void func_02009c54(void *, s16);
RoomInfo *func_020b5dfc();
void func_0204d914();
extern u8 data_020ffd7c[];
extern u8 data_020ee008[];
extern u8 data_020ee018[];
extern const NameTable data_020e00a8;
extern u8 data_02104738[];
extern u8 data_0211020c[];
extern u8 data_020fe160[];
extern u8 data_02101458[];

void func_02031248(Chapter *self, s32 arg1) {
    char *text;
    s32 room;
    s32 flag;

    func_0204d478(data_020ffd7c, 1, 1, 2, 0, 0, -1, 0);
    func_0204d850(data_020ffd7c, 1, arg1);
    text = func_020b4c48(self->unk_D4, self->unk_0C);
    func_0209a0c8(data_020ee008, text);
    if (func_020d06f4(text) != 0) {
        char line[16];
        char *split;

        func_020d0710(line, text);
        split = func_020d09dc(line, data_020ee018);
        if (split != 0) {
            NameTable table;
            char number[8];
            char kind[8];
            s32 index;
            s32 i;

            *split = 0;
            func_020d0710(number, line);
            func_020d0710(kind, split + 1);
            func_0209c054(number);
            table = data_020e00a8;
            index = -1;
            for (i = 0; i < 5; i++) {
                if (func_020d09dc(kind, table.name[i]) != 0) {
                    index = i;
                    break;
                }
            }
            func_02097338(data_02104738, 1, index);
        }
    }
    room = func_020970e0(data_02104738);
    flag = 0;
    if (func_020977d4(data_0211020c, 0x1F) != 0 && room == 8) {
        flag = 1;
    }
    if (room != 0x28 && room != 0x29 && room != 0x2B && room != 0x2C && flag == 0) {
        func_02009c54(data_020fe160, 0x12);
    } else {
        func_02009c54(data_020fe160, func_020b5dfc(data_02101458, room)->music);
    }
    func_0204d914(data_020ffd7c, 1, text);
}
