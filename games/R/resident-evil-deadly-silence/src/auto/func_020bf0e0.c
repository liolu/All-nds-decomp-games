/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    u8 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    u32 unk_44;
} Obj;

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Menu {
    u8 dragging;
    u8 keys;
    u8 busy;
    u8 unk_03;
    u16 text;
    u16 last_text;
    s32 unk_08;
    void *unk_0C;
} Menu;

typedef struct Work {
    u8 unk_00[8];
    u8 slot;
    u8 item;
    u8 unk_0a[0x14];
    u8 unk_1E;
    u8 unk_1F;
    u8 unk_20;
    u8 step;
    u8 step2;
    u8 unk_23;
    u8 blink;
    u8 unk_25;
    u16 timer;
    s32 zoom_step;
    u8 unk_2c[0x20];
    Menu *menu;
    u8 unk_50[0x208];
    s32 model;
    u8 unk_25c[0x18];
    s32 zoom;
} Work;

typedef struct View {
    u8 unk_00[0x6E];
    s16 rot_y;
    s16 rot_x;
} View;

extern Work data_0213b890;
typedef struct Status {
    u8 unk_00[0x14];
    u8 cursor;
    u8 unk_15;
    s8 unk_16;
    s8 unk_17;
    s8 unk_18;
    u8 unk_19[0x81B];
    u8 unk_834;
} Status;

typedef struct BgCtl {
    u8 unk_00[0x12];
    u16 y;
    u8 unk_14[0xC];
    s16 x;
} BgCtl;

extern BgCtl data_027e01ac;
extern u8 data_0213ad98[];
extern u8 data_0213bdcc[];
void func_020beaec(void);
void func_02092dd4(s32 a, s32 b);
void func_0206fcf8(s32 a, s32 b, s32 c, s32 d);
void func_02003b00(s32 a);
void func_020c4798(s32 a);
void func_020b64fc(s32 a);
void func_020c46b4(s32 a);

void func_020bf0e0(void) {
    switch (data_0213b890.step2) {
        case 0:
            data_0213b890.step2 = 1;
            data_0213b890.timer = 10;
            break;
        case 1:
        default:
            if (data_0213b890.timer != 0) {
                data_0213b890.timer--;
                break;
            }
            func_020beaec();
            if (((Obj *) data_0213bdcc)->unk_44 & 0x100) {
                func_02092dd4(0xEA06, 0);
                data_0213b890.unk_25 = 1;
                data_0213b890.step2  = 2;
                break;
            }
            func_0206fcf8(0, 1, 1, 0x100);
            func_02003b00(2);
            data_027e01ac.x                         = 0xE4;
            ((Unk1 *) &data_0213b890)->unk_1c       = 0;
            data_027e01ac.y                         = 0;
            ((Status *) data_0213b890.menu)->unk_16 = 1;
            ((Status *) data_0213b890.menu)->unk_17 = -1;
            ((Status *) data_0213b890.menu)->unk_18 = -1;
            ((Status *) data_0213b890.menu)->cursor = 0;
            func_020c4798(1);
            data_0213b890.step = 0;
            break;
        case 2:
            if (!(data_0213ad98[5] & 0x80)) {
                if (((Status *) data_0213b890.menu)->unk_834 != 0) {
                    func_020b64fc(0);
                }
                func_020c46b4(0);
            }
            break;
    }
}
