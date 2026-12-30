#include "m2c.h"

typedef struct Scene {
    u8 pad_0[0x124];
    void *text;
    u8 pad_128[0x3A];
    s16 line;
    u8 pad_164[6];
    s16 kind;
} Scene;

typedef struct NameTable {
    char *names[6];
} NameTable;

void func_02098c44();
void func_0209daf8();
char *func_020b60a8();
char *func_020b60ec();
u32 func_020d085c(const char *text);
void func_020d0878();
char *func_020d0b44();
extern NameTable data_020e2410;
extern char data_020f534c[];
extern u8 data_02104afc[];

char *func_02065310(Scene *self) {
    char *text;
    char line[16];
    NameTable table;
    char name[8];
    char face[8];
    char *mark;
    s32 found;
    s32 i;

    if (self->kind == 1) {
        text = func_020b60ec(self->text, self->line);
    } else {
        text = func_020b60a8(self->text, self->line);
    }
    if (func_020d085c(text) != 0) {
        func_020d0878(line, text);
        mark = func_020d0b44(line, data_020f534c);
        if (mark != NULL) {
            *mark = 0;
            func_020d0878(name, line);
            func_020d0878(face, mark + 1);
            func_0209daf8(name);
            table = data_020e2410;
            found = -1;
            for (i = 0; i < 5; i++) {
                if (func_020d0b44(face, table.names[i]) != NULL) {
                    found = i;
                    break;
                }
            }
            func_02098c44(data_02104afc, 1, (s16) found);
        }
    }
    return text;
}
