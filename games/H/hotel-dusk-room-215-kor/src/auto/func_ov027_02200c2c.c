#include "m2c.h"

typedef struct {
    s32 unk_00[68];
} File;

typedef struct {
    char *name[3];
} Names;

typedef struct {
    char text[14];
} Text;

typedef struct {
    s8 unk_00[0xC];
    s8 unk_0C[0x688];
    s32 bufs[3];
    s8 pals[3][0x200];
} Obj;

void func_01ff9878(File *);
void func_01ff987c(File *);
void func_01ff9880(File *, char *, char *);
void func_01ff98f8(File *);
void func_02027478(void *, s32, s32, s32, s32);
void func_02027588(void *, s32, s32, s8 *, s32);
void func_02083cbc(void *, s32, s32, char *, s32, File *);
void func_0208421c(void *, s32, s32, s32, s32);
s32 func_0209a694(void *);
void func_ov027_02200bf8(Obj *);
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_021105f8;
extern const Names data_ov027_02201148;
extern const Text data_ov027_02201154;
extern char data_ov027_0220138c[];
extern char data_ov027_022013a8[];

void func_ov027_02200c2c(Obj *arg0) {
    File file;
    Names names = data_ov027_02201148;
    Text text   = data_ov027_02201154;
    char *name;
    int i;

    func_01ff9878(&file);
    func_01ff9880(&file, data_ov027_0220138c, data_ov027_022013a8);
    for (i = 0; i < 3; i++) {
        func_ov027_02200bf8(arg0);
        name = names.name[i];
        if (i == 2) {
            if (func_0209a694(&data_021105f8) != 0) {
                name = text.text;
            }
        }
        func_02083cbc(&data_020fe9bc, 6, 7, name, 0, &file);
        func_0208421c(&data_020fe9bc, 6, 7, -1, -1);
        func_02027478(arg0->unk_0C, 6, 7, arg0->bufs[i], 0xB300);
        func_02027588(arg0->unk_0C, 6, 7, arg0->pals[i], 0x200);
    }
    func_01ff98f8(&file);
    func_01ff987c(&file);
}
