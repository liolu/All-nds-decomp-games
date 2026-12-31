/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 x;
    u16 y;
    u16 width;
    u16 height;
    u16 width2;
    u8 unk_0A[0x2E];
} Entry;

typedef struct {
    u8 unk_00[0x20];
    Entry entries[1];
} File;

s32 func_0202abf8(void *, s32);
File *func_0202d4c8(u16);
s32 func_02044678(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_01ffebac(void *, void *);
void func_0202ae80(void *, s32);
extern M2C_UNK data_020af480;
extern M2C_UNK data_021c0648;

s32 func_020488ac(void *script) {
    s32 kind = func_0202abf8(script, 0);
    s32 id = func_0202abf8(script, 1);
    s32 index = func_0202abf8(script, 2);
    s32 x = func_0202abf8(script, 3);
    s32 y = func_0202abf8(script, 4);
    s32 result = -1;
    File *file = func_0202d4c8(id);

    if (file != 0) {
        s32 type = 1;

        switch (kind) {
        case 0:
            type = 0;
            break;
        case 1:
            type = 2;
            break;
        case 2:
            break;
        }
        {
        u16 ex = file->entries[index].x;
        u16 ey = file->entries[index].y;
        u16 ww = type == 0 ? file->entries[index].width : file->entries[index].width2;
        u16 h = file->entries[index].height;

        result = func_02044678(&data_021c0648, type, ex, ey, ww, h, x << 12, y << 12, 0, 1);
        }
    }
    if (file != 0) {
        func_01ffebac(&data_020af480, file);
    }
    func_0202ae80(script, result);
    return 1;
}
