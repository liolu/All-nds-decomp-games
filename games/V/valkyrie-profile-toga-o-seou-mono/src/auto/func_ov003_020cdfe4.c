/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 held;
    u16 unk_02[4];
    u16 repeated;
} Input;

typedef struct {
    u8 unk_00[0x9C];
    int page;
    int unk_A0[3];
    int last;
    int cursor;
    int unk_B4[6];
    void *popup;
} List;

void func_02067800(int sound, int arg1);
void func_02080188(List *self, int cursor);
void func_020801d8(List *self);
int func_ov003_020beb44(void *popup);
int func_ov003_020bec30(void *popup);
void func_ov003_020ce158(List *self);
extern Input data_020bd600;

static inline void List_MoveLine(List *self, int step) {
    if (step < 0) {
        self->cursor--;
    } else {
        self->cursor++;
    }
}

static inline void List_MovePage(List *self, int step) {
    if (step < 0) {
        self->cursor -= self->page;
        if (self->cursor < 0) {
            self->cursor = 0;
        }
    } else {
        self->cursor += self->page;
        if (self->cursor > self->last) {
            self->cursor = self->last;
        }
    }
}

static inline void List_Refresh(List *self) {
    func_02080188(self, self->cursor);
    func_020801d8(self);
    func_02067800(3, 1);
}

/* Moves the cursor of the list: up / down by a line, by a page with X held. */
int func_ov003_020cdfe4(List *self) {
    int line;
    int page;

    if (func_ov003_020bec30(self->popup) == 0) {
        return 0;
    }
    if (func_ov003_020beb44(self->popup) != 0) {
        func_ov003_020ce158(self);
        return 1;
    }
    line = 0;
    page = 0;
    if (data_020bd600.held & 0x800) {
        if (data_020bd600.repeated & 0x40) {
            if (self->cursor > 0) {
                page--;
            }
        } else if (data_020bd600.repeated & 0x80) {
            if (self->cursor < self->last) {
                page++;
            }
        }
    } else {
        if (data_020bd600.repeated & 0x40) {
            if (self->cursor > 0) {
                line--;
            }
        } else if (data_020bd600.repeated & 0x80) {
            if (self->cursor < self->last) {
                line++;
            }
        }
    }
    if (line != 0) {
        List_MoveLine(self, line);
        List_Refresh(self);
        return 1;
    }
    if (page != 0) {
        List_MovePage(self, page);
        List_Refresh(self);
        return 1;
    }
    return 0;
}
