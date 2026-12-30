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

void func_02098ce0();
void func_0209db90();
char *func_020b68f8();
char *func_020b693c();
u32 func_020d25b0(const char *text);
void func_020d25cc();
char *func_020d2898();
extern NameTable data_020e41f8;
extern char data_020f78b4[];
extern u8 data_02107b98[];

char *func_02065638(Scene *self) {
    char *text;
    char line[16];
    NameTable table;
    char name[8];
    char face[8];
    char *mark;
    s32 found;
    s32 i;

    if (self->kind == 1) {
        text = func_020b693c(self->text, self->line);
    } else {
        text = func_020b68f8(self->text, self->line);
    }
    if (func_020d25b0(text) != 0) {
        func_020d25cc(line, text);
        mark = func_020d2898(line, data_020f78b4);
        if (mark != NULL) {
            *mark = 0;
            func_020d25cc(name, line);
            func_020d25cc(face, mark + 1);
            func_0209db90(name);
            table = data_020e41f8;
            found = -1;
            for (i = 0; i < 5; i++) {
                if (func_020d2898(face, table.names[i]) != NULL) {
                    found = i;
                    break;
                }
            }
            func_02098ce0(data_02107b98, 1, (s16) found);
        }
    }
    return text;
}
