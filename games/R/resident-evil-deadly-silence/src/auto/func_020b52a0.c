/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Task {
    u8 type;
    u8 next;
    u8 prev;
    u8 unk_03;
    u32 mask;
    u8 *pc;
} Task;

typedef struct Script {
    u8 *pc;
    u8 unk_04[0x4C];
    u8 **sp;
    s32 unk_54;
    void *unk_58;
    u8 unk_5c[0x18];
    u16 unk_74;
    u8 unk_76[0x1C6];
    u8 unk_23c;
    u8 unk_23d;
    u8 unk_23e;
    u8 unk_23f;
    s32 unk_240;
    u8 unk_244;
    u8 unk_245;
    u8 unk_246;
    u8 unk_247;
    u8 depth;
    u8 unk_249;
    u8 unk_24a;
    u8 unk_24b;
    u8 unk_24c[2];
    u8 unk_24e;
    u8 unk_24f;
    u16 unk_250;
    u16 unk_252;
    Task tasks[0x80];
    u8 pad_854[0x74];
    u8 unk_8c8;
} Script;

extern Script data_0213daa8;

typedef struct {
    u8 unk_00[0x44];
    u32 unk_44;
} Pad;

extern Pad data_0213bdcc;

s32 func_020b5430(u32, u8);
void func_02056e60(Task *);
void func_02056e24(Task *);
void func_020b1e64(Task *);
void func_020b5454(Task *);

void func_020b52a0(void) {
    u8 next = data_0213daa8.tasks[0].next;

    while (next != 0) {
        s32 i = next;
        u8 type;

        next = data_0213daa8.tasks[i].next;
        if (data_0213daa8.tasks[i].type != 0 && func_020b5430(data_0213daa8.tasks[i].mask, data_0213daa8.tasks[i].type) != 0) {
            switch (data_0213daa8.tasks[i].type) {
                case 3:
                    func_02056e60(&data_0213daa8.tasks[i]);
                    break;
                case 4:
                    func_02056e24(&data_0213daa8.tasks[i]);
                    break;
                default:
                    func_020b1e64(&data_0213daa8.tasks[i]);
                    break;
            }
            func_020b5454(&data_0213daa8.tasks[i]);
        }
    }
    if (data_0213bdcc.unk_44 & 0x1000000) {
        if (!(data_0213bdcc.unk_44 & 0x40000)) {
            data_0213daa8.unk_74 |= 0xF;
        } else {
            data_0213daa8.unk_74 &= ~0xF;
        }
        data_0213daa8.unk_23c = 0;
        data_0213daa8.unk_23d = 0;
        data_0213daa8.unk_23e = 0;
        data_0213daa8.unk_23f = 0;
        data_0213daa8.unk_240 = 0;
        data_0213daa8.unk_245 = 0;
    }
}
