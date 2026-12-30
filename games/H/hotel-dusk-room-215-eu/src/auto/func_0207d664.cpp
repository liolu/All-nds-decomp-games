#include "m2c.h"

class Reader {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual s32 getChar(s32 page, s32 length, s32 line);
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual s32 getLength(s32 page);
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual s32 getPage();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual s32 getScroll();

    u8 pad_004[0x328];
    u8 *flags;
    s32 lastPage;
    u8 pad_334[0x16C];
    s32 current;
    u8 pad_4A4[0x374];
    u8 *text;
    s32 textSize;
    u8 *lines[0x100];
    s16 lineCount;
    s16 page;
};

extern "C" {
void func_02004fc4(void *);
void *func_02004f84(u32);
void *func_02004f44(u32);
void func_020c5a68(u8 *, u8 **, u32);
void func_020c379c(char *, s32, u8 *, s32);
s32 func_01ff9930(u8 *, char *);
s32 func_01ff99ac(u8 *, s32);
s32 func_01ff99f0(u8 *, s32);
char *func_020b6f28(u8 *);
void *func_020086c8(u8 *, char *, s32, s32, s32, s32);
void *func_ov000_01ffc0f4(void *);
void func_ov000_01ffc100(void *);
s32 func_ov000_01ffc148(void *, void *);
void func_ov000_01ffc114(void *, u8 *, void *);
s32 func_ov000_01ffc218(void *, s32);
void func_020c46fc(u8 *, s32);
extern u8 data_020fb8c8[];
extern u8 data_020e45c4[];
extern u8 data_02103fc4[];
extern u8 data_02103e78[];
extern u8 data_02100cf8[];

void func_0207d664(Reader *self) {
    char name[0x20];
    s32 page;
    s32 file;
    s32 offset;
    s32 length;
    void *packed;
    void *decoder;
    s32 size;
    u8 *end;
    u8 *cursor;

    page = self->getPage();
    if (page == -1 || page >= 10) {
        return;
    }
    page = self->getPage();
    if (page == self->page) {
        return;
    }
    self->lineCount = 0;
    if (self->text != 0) {
        func_02004fc4(self->text);
        func_020c5a68(data_020fb8c8, self->lines, 0x400);
    }
    func_020c379c(name, 0x20, data_020e45c4, page);
    u8 *const archive = data_02103fc4;

    file = func_01ff9930(archive, name);
    if (file == -1) {
        return;
    }
    offset = func_01ff99ac(archive, file);
    length = func_01ff99f0(archive, file);
    packed = func_020086c8(data_02100cf8, func_020b6f28(data_02103e78), 1, offset, length, 0);
    if (packed == 0) {
        return;
    }
    decoder = func_02004f44(0x10);
    if (decoder != 0) {
        decoder = func_ov000_01ffc0f4(decoder);
    }
    size       = func_ov000_01ffc148(decoder, packed);
    self->text = (u8 *) func_02004f84(size);
    func_ov000_01ffc114(decoder, self->text, packed);
    while (func_ov000_01ffc218(decoder, 0x10000) == 0) {
    }
    func_02004fc4(packed);
    if (decoder != 0) {
        func_ov000_01ffc100(decoder);
        func_02004fc4(decoder);
    }
    func_020c46fc(self->text, size);
    self->textSize = size;
    if (self->text == 0) {
        return;
    }
    cursor         = self->text;
    end            = cursor + self->textSize;
    self->lines[0] = cursor;
    do {
        if (*cursor != 0xA) {
            if (*cursor == 0xD) {
                *cursor = 0;
            }
        } else {
            *cursor = 0;
            cursor++;
            while (*cursor == 0xA) {
                *cursor = 0;
                self->lineCount++;
                self->lines[self->lineCount] = data_020fb8c8;
                cursor++;
            }
            self->lineCount++;
            self->lines[self->lineCount] = cursor;
        }
        cursor++;
    } while (cursor < end && self->lineCount < 0x100);
    while (self->lines[self->lineCount - 1] == data_020fb8c8) {
        self->lineCount--;
    }
}
}
