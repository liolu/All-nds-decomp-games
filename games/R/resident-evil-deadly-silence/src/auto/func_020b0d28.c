/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4C];
    u8 *base;
} Room;

extern Room data_0213b890;
extern u8 data_0213b1b4[];
extern u8 data_0213ae0c[];
extern u8 data_0213fae8[];
extern u8 data_021224fc[];
extern u8 data_0212251c[];
extern u8 data_02122520[];

s32 func_020afbe8(s32);
void func_02003630(s32, void *, s32, s32);
void func_02106070(u16, void *, u32);
void func_02103720(void *, const void *, ...);
void func_020af780(u16, void *);
void func_020af994(s32, s32, s32, ...);
void func_020af8bc(s32, s32, s32, void *, s32, s32, s32, s32);
void func_020b11f8(void *, void *);
s32 func_020b1190(s32, s32);

void func_020b0d28(s32 arg0) {
    volatile u16 fill;  // volatile: fill value of the SDK clear helper, stored on the stack and read back (str / ldr [sp])
    u8 *rec;
    s32 t;
    u8 v;
    s32 id;

    fill = 0;
    func_02106070(fill, data_0213fae8, 0x800);
    func_02003630(5, data_0213fae8, 0, 0x800);
    if (func_020afbe8(arg0) != 0) {
        rec = data_0213b890.base + arg0 * 0x2C0;
        if ((u32) arg0 >= 5U) {
            func_020af994(1, 0, 0xA, 0xE71B, 0x100, 0x20, 1);
            func_020af780(0xE7B3U, data_0213b890.base + 0xDC4);
            func_02103720(data_0213b1b4, data_021224fc, data_0213ae0c[0x37], data_0213ae0c[0x38], (s32) data_0213ae0c[0x36],
                          (s32) data_0213ae0c[0x39], (s32) data_0213ae0c[0x3A]);
            func_020b11f8(data_0213b890.base + 0xDC4, data_0213b1b4);
            func_020af994(1, 5, 0xE, data_0213b890.base + 0xDC4, 0x1C0, 0x18, 0);
            return;
        }
        if (((u32) (rec[0x2B9] << 0x18) >> 0x1C) != 0) {
            id = 0xE7B5;
        } else {
            id = 0xE7B4;
        }
        func_020af994(1, 5, 2, id, 0x100, 0x18, 0);
        if (((u32) (rec[0x2B9] << 0x1C) >> 0x1C) & 1) {
            id = 0xE720;
        } else {
            id = 0xE71F;
        }
        func_020af994(1, 5, 6, id, 0x140, 0x18, 0);
        func_020af780(0xE7B3U, data_0213b890.base + 0xDC4);
        t = func_020b1190((s32) * (s8 *) (rec + 0x25E), (s32) rec[0x25F]);
        if (t != 0) {
            func_020af780((u16) (((u8 *) t)[0] | 0xE700), data_0213b890.base + 0xDC4);
            func_020b11f8(data_0213b890.base + 0xDC4, data_0212251c);
            func_020af780((u16) (((u8 *) t)[1] | 0xE700), data_0213b1b4);
            func_020b11f8(data_0213b890.base + 0xDC4, data_0213b1b4);
            func_020af994(1, 5, 0xA, data_0213b890.base + 0xDC4, 0x180, 0x18, 0);
        }
        func_020af780(0xE7B3U, data_0213b890.base + 0xDC4);
        func_02103720(data_0213b1b4, data_021224fc, rec[0x2BB], rec[0x2BC], (s32) rec[0x2BA], (s32) rec[0x2BD],
                      (s32) rec[0x2BE]);
        func_020b11f8(data_0213b890.base + 0xDC4, data_0213b1b4);
        func_020af994(1, 5, 0xE, data_0213b890.base + 0xDC4, 0x1C0, 0x18, 0);
        func_020af780(0xE7ADU, data_0213b890.base + 0xDC4);
        v = rec[0];
        if ((u32) v >= 0x63U) {
            v = 0x63;
        }
        func_02103720(data_0213b1b4, data_02122520, v);
        func_020b11f8(data_0213b890.base + 0xDC4, data_0213b1b4);
        func_020af994(1, 5, 0x12, data_0213b890.base + 0xDC4, 0x200, 0x18, 0);
        if (((u32) (rec[0x2B9] << 0x1C) >> 0x1C) & 2) {
            func_020af780(0xE78DU, data_0213b890.base + 0xDC4);
            func_020af8bc(1, 0, 0x15, data_0213b890.base + 0xDC4, 0x240, 0x20, 1, 1);
        }
    } else {
        func_020af994(1, 0, 0xA, 0xE722, 0x100, 0x20, 1);
    }
}
