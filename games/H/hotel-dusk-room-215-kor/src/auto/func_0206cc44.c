#include "m2c.h"

typedef struct {
    s32 text;
    s32 language;
} Entry;

typedef struct {
    s32 unk_0;
    Entry entry;
} Table;

typedef struct {
    s32 unk_0;
    s32 unk_4;
    u8 menu[0x28];
    s32 items[5][2];
    char name[0x20];
} Self;

extern const Table data_020f7b94;
extern s32 data_020fdb1c;
extern const char data_020f7c0c[];
extern const char data_020f7c14[];
void func_0209c44c(void *menu);
s32 func_020d066c(char *dst, const char *format, s32 text);

void func_0206cc44(Self *self) {
    if (data_020f7b94.entry.language == data_020fdb1c) {
        func_020d066c(self->name, data_020f7c0c, data_020f7b94.entry.text);
    } else {
        func_020d066c(self->name, data_020f7c14, data_020f7b94.entry.text);
    }
    func_0209c44c(self->menu);
}
