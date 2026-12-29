/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xeb];
    u8 unkeb;
} Ent;
typedef struct {
    u8 unk_00[4];
    u8 state;
    u8 step;
    u8 unk_06[0x2e];
} Screen;
typedef struct {
    u8 unk_00[0x1c];
    Screen screen;
    u8 pad50[4];
} Pages;
typedef struct {
    u8 unk_00[0x4c];
    Ent *work;
} PagesW;
void func_020b6644(void);
void func_020b7db8(void);
void func_020b80f4(s32, s32);
extern void (*data_0211bb24[])(Screen *, Ent *);
extern u16 data_0213ad3c[];
extern PagesW data_0213b890;
extern Screen data_0213b8ac;
extern u8 data_0213daa8[];

void func_02013254(void) {
    Screen *screen = &data_0213b8ac;
    Ent *ent       = data_0213b890.work;

    data_0211bb24[screen->state](screen, ent);
    if (data_0213ad3c[1] & 0x10) {
        if (screen->state == 1) {
            screen->state = 2;
            if (ent != NULL && ent->unkeb != 3) {
                ent->unkeb = 3;
                func_020b7db8();
                func_020b6644();
                data_0213daa8[0x8C8] = 0;
                func_020b80f4(6, 2);
            }
        }
    }
}
