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

void func_0209a1c8(Reader *);
void func_0209a1d8(Reader *);
void func_0209a1dc(Reader *, s32);
s32 func_0209a1e8(Reader *, char *);
void func_0209a2b0(Tokens *);
void func_0209a2bc(Tokens *);
void func_0209a2c0(Tokens *, char *);
void func_0209a2c8(Tokens *, char *);
s32 func_020d056c();
void func_020d0424();
void func_02004f60();
extern u8 data_020f992c[];
extern const char data_020f9930[];
extern const char data_020f993c[];
extern const char data_020f9948[];
extern const char data_020f9950[];
extern const char data_020f9958[];
extern const char data_020f9968[];
extern const char data_020f9974[];

s32 func_0208cefc(Obj *self, s32 text) {
    char line[128];
    char word[32];
    Reader reader;
    Tokens tokens;

    self->count = 0;
    if (text == 0) {
        return 0;
    }
    func_0209a1c8(&reader);
    func_0209a2b0(&tokens);
    func_0209a1dc(&reader, text);
    __memcpy(self->unk_24, data_020f992c, 1);
    __memcpy(self->unk_44, data_020f992c, 1);
    while (1) {
        if (func_0209a1e8(&reader, line) < 0) {
            break;
        }
        func_0209a2c0(&tokens, line);
        func_0209a2c8(&tokens, word);
        if (func_020d056c(word, data_020f9930) == 0) {
            while (1) {
                if (func_0209a1e8(&reader, line) < 0) {
                    break;
                }
                func_0209a2c0(&tokens, line);
                func_0209a2c8(&tokens, word);
                if (func_020d056c(word, data_020f993c) == 0) {
                    break;
                }
                if (func_020d056c(word, data_020f9948) == 0) {
                    func_0209a2c8(&tokens, word);
                    func_020d0424(self->unk_24, word);
                }
                if (func_020d056c(word, data_020f9950) == 0) {
                    func_0209a2c8(&tokens, word);
                    func_020d0424(self->unk_44, word);
                }
            }
        } else if (func_020d056c(word, data_020f9958) == 0) {
            while (1) {
                if (func_0209a1e8(&reader, line) < 0) {
                    break;
                }
                func_0209a2c0(&tokens, line);
                func_0209a2c8(&tokens, word);
                if (func_020d056c(word, data_020f9968) == 0) {
                    break;
                }
                if (func_020d056c(word, data_020f9974) == 0) {
                    func_0209a2c8(&tokens, word);
                    func_020d0424(self->names[self->count], word);
                    self->count++;
                }
            }
        }
    }
    func_02004f60(text);
    func_0209a2bc(&tokens);
    func_0209a1d8(&reader);
    return 1;
}
