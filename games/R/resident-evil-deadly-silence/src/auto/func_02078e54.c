/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    u8 flags;
    u8 unk_91[4];
    u8 dirty;
} Printer;

typedef struct {
    u8 unk_00[0xC8];
    void *tiles;
} Manager;

extern void *data_0211e864[];
extern Manager data_0213b2b4;
extern Printer data_0213b890;
void func_02078c44(void);
void func_02078d60(void *, s32, s32);
void func_021060a4(s32, void *, u32);

void func_02078e54(s32 kind) {
    void *table = data_0211e864[kind];

    switch (kind) {
        case 0xF:
            func_02078d60(table, 0, 3);
            break;
        case 0x10:
            func_02078d60(table, 0x35, 3);
            break;
        case 0x11:
            func_02078d60(table, 0x49, 3);
            break;
        default: {
            volatile s32 zero = 0;

            func_021060a4(zero, data_0213b2b4.tiles, 0x5000);
            break;
        }
    }
    data_0213b890.dirty = 1;
    func_02078c44();
}
