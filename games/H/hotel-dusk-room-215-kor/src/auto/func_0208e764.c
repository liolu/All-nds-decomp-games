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

void func_0209bc70(Reader *);
void func_0209bc80(Reader *);
void func_0209bc84(Reader *, s32);
s32 func_0209bc90(Reader *, char *);
void func_0209bd58(Tokens *);
void func_0209bd64(Tokens *);
void func_0209bd68(Tokens *, char *);
void func_0209bd70(Tokens *, char *);
s32 func_020d09c0();
void func_020d0878();
void func_02004f38();
extern u8 data_020f97c0[];
extern const char data_020f97c4[];
extern const char data_020f97d0[];
extern const char data_020f97dc[];
extern const char data_020f97e4[];
extern const char data_020f97ec[];
extern const char data_020f97fc[];
extern const char data_020f9808[];

s32 func_0208e764(Obj *self, s32 text) {
    char line[128];
    char word[32];
    Reader reader;
    Tokens tokens;

    self->count = 0;
    if (text == 0) {
        return 0;
    }
    func_0209bc70(&reader);
    func_0209bd58(&tokens);
    func_0209bc84(&reader, text);
    __memcpy(self->unk_24, data_020f97c0, 1);
    __memcpy(self->unk_44, data_020f97c0, 1);
    while (1) {
        if (func_0209bc90(&reader, line) < 0) {
            break;
        }
        func_0209bd68(&tokens, line);
        func_0209bd70(&tokens, word);
        if (func_020d09c0(word, data_020f97c4) == 0) {
            while (1) {
                if (func_0209bc90(&reader, line) < 0) {
                    break;
                }
                func_0209bd68(&tokens, line);
                func_0209bd70(&tokens, word);
                if (func_020d09c0(word, data_020f97d0) == 0) {
                    break;
                }
                if (func_020d09c0(word, data_020f97dc) == 0) {
                    func_0209bd70(&tokens, word);
                    func_020d0878(self->unk_24, word);
                }
                if (func_020d09c0(word, data_020f97e4) == 0) {
                    func_0209bd70(&tokens, word);
                    func_020d0878(self->unk_44, word);
                }
            }
        } else if (func_020d09c0(word, data_020f97ec) == 0) {
            while (1) {
                if (func_0209bc90(&reader, line) < 0) {
                    break;
                }
                func_0209bd68(&tokens, line);
                func_0209bd70(&tokens, word);
                if (func_020d09c0(word, data_020f97fc) == 0) {
                    break;
                }
                if (func_020d09c0(word, data_020f9808) == 0) {
                    func_0209bd70(&tokens, word);
                    func_020d0878(self->names[self->count], word);
                    self->count++;
                }
            }
        }
    }
    func_02004f38(text);
    func_0209bd64(&tokens);
    func_0209bc80(&reader);
    return 1;
}
