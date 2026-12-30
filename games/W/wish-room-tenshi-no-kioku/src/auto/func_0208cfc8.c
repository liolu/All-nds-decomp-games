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

void func_0209a1d0(Reader *);
void func_0209a1e0(Reader *);
void func_0209a1e4(Reader *, s32);
s32 func_0209a1f0(Reader *, char *);
void func_0209a2b8(Tokens *);
void func_0209a2c4(Tokens *);
void func_0209a2c8(Tokens *, char *);
void func_0209a2d0(Tokens *, char *);
s32 func_020d0858();
void func_020d0710();
void func_02004f48();
extern u8 data_020fa120[];
extern const char data_020fa124[];
extern const char data_020fa130[];
extern const char data_020fa13c[];
extern const char data_020fa144[];
extern const char data_020fa14c[];
extern const char data_020fa15c[];
extern const char data_020fa168[];

s32 func_0208cfc8(Obj *self, s32 text) {
    char line[128];
    char word[32];
    Reader reader;
    Tokens tokens;

    self->count = 0;
    if (text == 0) {
        return 0;
    }
    func_0209a1d0(&reader);
    func_0209a2b8(&tokens);
    func_0209a1e4(&reader, text);
    __memcpy(self->unk_24, data_020fa120, 1);
    __memcpy(self->unk_44, data_020fa120, 1);
    while (1) {
        if (func_0209a1f0(&reader, line) < 0) {
            break;
        }
        func_0209a2c8(&tokens, line);
        func_0209a2d0(&tokens, word);
        if (func_020d0858(word, data_020fa124) == 0) {
            while (1) {
                if (func_0209a1f0(&reader, line) < 0) {
                    break;
                }
                func_0209a2c8(&tokens, line);
                func_0209a2d0(&tokens, word);
                if (func_020d0858(word, data_020fa130) == 0) {
                    break;
                }
                if (func_020d0858(word, data_020fa13c) == 0) {
                    func_0209a2d0(&tokens, word);
                    func_020d0710(self->unk_24, word);
                }
                if (func_020d0858(word, data_020fa144) == 0) {
                    func_0209a2d0(&tokens, word);
                    func_020d0710(self->unk_44, word);
                }
            }
        } else if (func_020d0858(word, data_020fa14c) == 0) {
            while (1) {
                if (func_0209a1f0(&reader, line) < 0) {
                    break;
                }
                func_0209a2c8(&tokens, line);
                func_0209a2d0(&tokens, word);
                if (func_020d0858(word, data_020fa15c) == 0) {
                    break;
                }
                if (func_020d0858(word, data_020fa168) == 0) {
                    func_0209a2d0(&tokens, word);
                    func_020d0710(self->names[self->count], word);
                    self->count++;
                }
            }
        }
    }
    func_02004f48(text);
    func_0209a2c4(&tokens);
    func_0209a1e0(&reader);
    return 1;
}
