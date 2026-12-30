#include "m2c.h"

typedef struct {
    u8 unk_000[0x320];
    u8 slots[0x9C2 - 0x320];
    s16 windows[3];
} Obj;

s32 func_02067120();
void func_02066ff0();
s32 func_020b5110();
char *func_02066d80();
s32 func_0208a12c();
void func_0206709c();
char *func_020b5bcc();
extern s32 data_02100e98;
extern s32 data_02100ec4;
extern s32 data_02102044;
extern char data_020f8ffc[];
extern char data_020f9004[];
extern char data_020f9008[];

void func_02077358(Obj *self, s32 slot) {
    char buf[0x42];
    u8 chapter;
    u8 place;

    if (func_02067120(self->slots, slot) != 0) {
        s32 *names;
        s32 title;

        func_02066ff0(self->slots, slot);
        names = (s32 *) (s32) &data_02100ec4;
        title = func_020b5110(&data_02100e98, 1);
        self->windows[0] =
            func_0208a12c(&data_02102044, 1, 0x18, 0xA8, data_020f8ffc, title, func_02066d80(self->slots, slot, buf));
        func_0206709c(self->slots, slot, &chapter, &place);
        self->windows[1] = func_0208a12c(&data_02102044, 1, 0x18, 0xB8, data_020f9008, chapter + 1,
                                         names == 0 ? data_020f9004 : func_020b5bcc(names, place));
    } else {
        self->windows[0] = func_0208a12c(&data_02102044, 1, 0x18, 0xA8, func_020b5110(&data_02100e98, 0));
    }
}
