#include "m2c.h"

typedef struct {
    u8 unk_000[0x320];
    u8 slots[0x9C2 - 0x320];
    s16 windows[3];
} Obj;

s32 func_02066c88();
void func_02066b58();
s32 func_020b4df0();
char *func_020668e8();
s32 func_02089d68();
void func_02066c04();
char *func_020b5878();
extern s32 data_02100998;
extern s32 data_021009c4;
extern s32 data_02101b44;
extern char data_020f8808[];
extern char data_020f8810[];
extern char data_020f8814[];

void func_02076f08(Obj *self, s32 slot) {
    char buf[0x42];
    u8 chapter;
    u8 place;

    if (func_02066c88(self->slots, slot) != 0) {
        s32 *names;
        s32 title;

        func_02066b58(self->slots, slot);
        names = (s32 *) (s32) &data_021009c4;
        title = func_020b4df0(&data_02100998, 1);
        self->windows[0] =
            func_02089d68(&data_02101b44, 1, 0x18, 0xA8, data_020f8808, title, func_020668e8(self->slots, slot, buf));
        func_02066c04(self->slots, slot, &chapter, &place);
        self->windows[1] = func_02089d68(&data_02101b44, 1, 0x18, 0xB8, data_020f8814, chapter + 1,
                                         names == 0 ? data_020f8810 : func_020b5878(names, place));
    } else {
        self->windows[0] = func_02089d68(&data_02101b44, 1, 0x18, 0xA8, func_020b4df0(&data_02100998, 0));
    }
}
