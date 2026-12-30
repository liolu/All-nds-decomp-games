/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Obj {
    u32 pa : 26;
    u32 kind : 3;
    u32 pb : 3;
} Obj;

typedef struct Buf {
    u32 pa : 26;
    u32 kind : 3;
    u32 pb : 3;
    u8 unk_4[0x5c];
    s8 c60;
    s8 c61;
    u8 unk_62[0xe];
    s32 f70;
} Buf;

typedef struct G {
    u8 unk_0[0x10];
    u32 f10;
    u8 unk_14[0x2c4];
    s32 *f2d8;
    u8 unk_2dc[0x18];
    u16 f4f4;
} G;

void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuCopy16(void *, void *, s32);
u8 *GetCanIsThereBoard(u32);
void OS_FreeToHeap(u32, s32, void *);
s32 objSetDistance(void *, s32, s32);
s32 GetKisekiTable(u32, s32, s32, s32, s32, s32);
extern G *data_ov000_0204d468;

s32 GetCanMoveDisPos(u8 *o, s32 *px, s32 *py, s32 *out, u32 mode) {
    s32 result;
    u8 *board;
    s32 y0;
    Buf *buf;
    s32 dir;
    s32 step;
    s32 rad;
    s32 dx;
    s32 dy;
    s32 flag;
    s32 x0;
    s32 x;
    s32 y;

    result = 0;
    x0     = *px;
    y0     = *py;
    *out   = result;
    buf    = OS_AllocFromHeap(0, -1, 0x110);
    MIi_CpuCopy16(o, buf, 0x110);
    dir  = 0;
    step = 0;
    rad  = 1;
    dx   = 0;
    data_ov000_0204d468->f10 |= 0x4000000;
    dy    = 0;
    flag  = 0;
    board = GetCanIsThereBoard(((Obj *) o)->kind);
    if (board[buf->c61 * 0x28 + buf->c60] != 0) {
        if (board != 0) {
            OS_FreeToHeap(0, -1, board);
        }
        if (buf != 0) {
            OS_FreeToHeap(0, -1, buf);
        }
        return 0;
    }
    do {
        if ((x = x0 + dx) >= 0 && x < 0x28 && (y = y0 + dy) >= 0 && y < 0x28 && (board + x0)[y * 0x28 + dx] == 0 &&
            (flag == 0 || (flag == 1 && (data_ov000_0204d468->f2d8 + x0)[y * 0x28 + dx] != 0xffffff))) {
            data_ov000_0204d468->f10 |= 0x4000000;
            *px = x;
            *py = y;
            if (mode != 0) {
                if (objSetDistance(o, x, y) == 1) {
                    result = *(s32 *) (o + 0xc4);
                    *out   = *(u16 *) (o + 0xc8);
                    break;
                }
            } else {
                result = GetKisekiTable(buf->kind, buf->c60, buf->c61, x, y, buf->f70);
                *out   = data_ov000_0204d468->f4f4;
                if (result != 0) {
                    break;
                }
            }
            flag = 1;
        }
        switch (dir) {
            case 0:
                dx = step - rad;
                dy = -step;
                break;
            case 1:
                dx = step;
                dy = step - rad;
                break;
            case 2:
                dx = rad - step;
                dy = step;
                break;
            case 3:
                dx = -step;
                dy = rad - step;
                break;
        }
        if (++step >= rad) {
            step = 0;
            if (++dir >= 4) {
                dir = step;
                rad++;
                if (rad > 0x14) {
                    break;
                }
            }
        }
    } while (1);
    if (board != 0) {
        OS_FreeToHeap(0, -1, board);
    }
    if (buf != 0) {
        OS_FreeToHeap(0, -1, buf);
    }
    return result;
}
