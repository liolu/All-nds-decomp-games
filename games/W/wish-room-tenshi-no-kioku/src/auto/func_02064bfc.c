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

void func_02097338();
void func_0209c054();
char *func_020b4c48();
char *func_020b4c8c();
u32 func_020d06f4(const char *text);
void func_020d0710();
char *func_020d09dc();
extern NameTable data_020e1a44;
extern char data_020f4ebc[];
extern u8 data_02104738[];

char *func_02064bfc(Scene *self) {
    char *text;
    char line[16];
    NameTable table;
    char name[8];
    char face[8];
    char *mark;
    s32 found;
    s32 i;

    if (self->kind == 1) {
        text = func_020b4c8c(self->text, self->line);
    } else {
        text = func_020b4c48(self->text, self->line);
    }
    if (func_020d06f4(text) != 0) {
        func_020d0710(line, text);
        mark = func_020d09dc(line, data_020f4ebc);
        if (mark != NULL) {
            *mark = 0;
            func_020d0710(name, line);
            func_020d0710(face, mark + 1);
            func_0209c054(name);
            table = data_020e1a44;
            found = -1;
            for (i = 0; i < 5; i++) {
                if (func_020d09dc(face, table.names[i]) != NULL) {
                    found = i;
                    break;
                }
            }
            func_02097338(data_02104738, 1, (s16) found);
        }
    }
    return text;
}
