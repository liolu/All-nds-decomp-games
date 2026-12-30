/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Face {
    u8 pad_00[0x18];
    u8 kind;
    u8 state;
    u8 pad_1A[2];
} Face;

typedef struct Menu {
    u8 index;
    u8 pad_01[0xB];
    Face faces[2];
    u8 unk_44;
} Menu;

typedef struct Work {
    u8 pad_00[0x4C];
    Menu *menu;
} Work;

extern Work data_0213b890;
extern u16 data_0213f7e8[];
void func_020bf8b8(s32 a);
void func_02091d4c(s32 text, u16 *dst, u16 id, u32 attr);

typedef enum {
    FONT_0,
    FONT_1,
    FONT_2
} Font;

void func_020bccd0(void) {
    u8 state = data_0213b890.menu->faces[data_0213b890.menu->index].state;
    Font font;

    if (state == 2) {
        data_0213b890.menu->unk_44 = 0;
    } else {
        data_0213b890.menu->unk_44 = 1;
    }
    func_020bf8b8(0);
    font = FONT_1;
    func_02091d4c(state | 0xE700, data_0213f7e8, 0x40, ((u8) font << 24) | 0x1100);
}
