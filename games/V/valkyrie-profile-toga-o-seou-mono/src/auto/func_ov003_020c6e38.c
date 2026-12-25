/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Entry {
    u8 id;
    u8 enabled;
} Entry;

typedef struct Screen {
    u8 unk_00[0xA4];
    int count; // 0xA4
    u8 unk_A8[0x14];
    int cursor; // 0xBC
    u8 unk_C0[0xC];
    void *window; // 0xCC
    u8 unk_D0[8];
    Entry *unk_D8; // 0xD8
    Entry *unk_DC; // 0xDC
    u8 unk_E0[4];
    u8 unk_E4; // 0xE4
    u8 unk_E5[4];
    u8 unk_E9; // 0xE9
} Screen;

int func_ov003_020bec30(void *window);
int func_ov003_020beb44(void *window);
int func_ov003_020bea74(void *window, u8 kind, int page, u8 icon, int message);
int func_02080430(Screen *self);
int func_02067800(int sound, int volume);
void func_ov003_020c6f4c(Screen *self);

static inline int Screen_GetSelected(Screen *self) {
    if (self->cursor > 0 && self->cursor <= self->count) {
        return self->unk_DC[self->cursor - 1].id;
    }
    return 0;
}

static inline void Screen_ShowHelp(Screen *self) {
    int id = Screen_GetSelected(self);
    int index;
    int page;
    int message;
    if (id != 0) {
        index   = id - 1;
        page    = index + 1;
        message = index + 0x22;
    } else {
        message = 0;
        page    = 0;
    }
    func_ov003_020bea74(self->window, self->unk_E9, page, self->unk_E9, message);
}

int func_ov003_020c6e38(Screen *self) {
    int result;
    if (func_ov003_020bec30(self->window) == 0) {
        return 0;
    }
    if (func_ov003_020beb44(self->window) != 0) {
        func_ov003_020c6f4c(self);
        Screen_ShowHelp(self);
        return 1;
    }
    result = func_02080430(self);
    if (result != 0) {
        func_02067800(3, 1);
        Screen_ShowHelp(self);
    }
    return result;
}
