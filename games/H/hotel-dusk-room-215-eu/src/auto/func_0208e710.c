#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Reader;

typedef struct {
    s32 unk_00;
} Tokens;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x20];
    u8 unk_24[0x20];
    u8 unk_44[0x20];
    s32 unk_64[8];
    s32 unk_84[9];
    s16 id;
    s16 count;
    char names[64][32];
} Obj;

void func_0209bd0c(Reader *);
void func_0209bd1c(Reader *);
void func_0209bd20(Reader *, s32);
s32 func_0209bd2c(Reader *, char *);
void func_0209bdf4(Tokens *);
void func_0209be00(Tokens *);
void func_0209be04(Tokens *, char *);
void func_0209be0c(Tokens *, char *);
s32 func_020d2714();
void func_020d25cc();
void func_02004ff4();
extern u8 data_020fc274[];
extern const char data_020fc278[];
extern const char data_020fc284[];
extern const char data_020fc290[];
extern const char data_020fc298[];
extern const char data_020fc2a0[];
extern const char data_020fc2b0[];
extern const char data_020fc2bc[];

s32 func_0208e710(Obj *self, s32 text) {
    char line[128];
    char word[32];
    Reader reader;
    Tokens tokens;

    self->count = 0;
    if (text == 0) {
        return 0;
    }
    func_0209bd0c(&reader);
    func_0209bdf4(&tokens);
    func_0209bd20(&reader, text);
    __memcpy(self->unk_24, data_020fc274, 1);
    __memcpy(self->unk_44, data_020fc274, 1);
    while (1) {
        if (func_0209bd2c(&reader, line) < 0) {
            break;
        }
        func_0209be04(&tokens, line);
        func_0209be0c(&tokens, word);
        if (func_020d2714(word, data_020fc278) == 0) {
            while (1) {
                if (func_0209bd2c(&reader, line) < 0) {
                    break;
                }
                func_0209be04(&tokens, line);
                func_0209be0c(&tokens, word);
                if (func_020d2714(word, data_020fc284) == 0) {
                    break;
                }
                if (func_020d2714(word, data_020fc290) == 0) {
                    func_0209be0c(&tokens, word);
                    func_020d25cc(self->unk_24, word);
                }
                if (func_020d2714(word, data_020fc298) == 0) {
                    func_0209be0c(&tokens, word);
                    func_020d25cc(self->unk_44, word);
                }
            }
        } else if (func_020d2714(word, data_020fc2a0) == 0) {
            while (1) {
                if (func_0209bd2c(&reader, line) < 0) {
                    break;
                }
                func_0209be04(&tokens, line);
                func_0209be0c(&tokens, word);
                if (func_020d2714(word, data_020fc2b0) == 0) {
                    break;
                }
                if (func_020d2714(word, data_020fc2bc) == 0) {
                    func_0209be0c(&tokens, word);
                    func_020d25cc(self->names[self->count], word);
                    self->count++;
                }
            }
        }
    }
    func_02004ff4(text);
    func_0209be00(&tokens);
    func_0209bd1c(&reader);
    return 1;
}
