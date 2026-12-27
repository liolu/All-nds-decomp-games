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

void func_02097330();
void func_0209c04c();
char *func_020b491c();
char *func_020b4960();
u32 func_020d0408(const char *text);
void func_020d0424();
char *func_020d06f0();
extern NameTable data_020e16a8;
extern char data_020f5178[];
extern u8 data_021046b8[];

char *func_02064748(Scene *self) {
    char *text;
    char line[16];
    NameTable table;
    char name[8];
    char face[8];
    char *mark;
    s32 found;
    s32 i;

    if (self->kind == 1) {
        text = func_020b4960(self->text, self->line);
    } else {
        text = func_020b491c(self->text, self->line);
    }
    if (func_020d0408(text) != 0) {
        func_020d0424(line, text);
        mark = func_020d06f0(line, data_020f5178);
        if (mark != NULL) {
            *mark = 0;
            func_020d0424(name, line);
            func_020d0424(face, mark + 1);
            func_0209c04c(name);
            table = data_020e16a8;
            found = -1;
            for (i = 0; i < 5; i++) {
                if (func_020d06f0(face, table.names[i]) != NULL) {
                    found = i;
                    break;
                }
            }
            func_02097330(data_021046b8, 1, (s16) found);
        }
    }
    return text;
}
