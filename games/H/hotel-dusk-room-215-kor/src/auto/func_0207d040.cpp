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
void func_02004f08(void *);
void *func_02004ec8(u32);
void *func_02004e88(u32);
void func_020c36b0(u8 *, u8 **, u32);
void func_020c1760(char *, s32, u8 *, s32);
s32 func_01ff9930(u8 *, char *);
s32 func_01ff99ac(u8 *, s32);
s32 func_01ff99f0(u8 *, s32);
char *func_020b66d8(u8 *);
void *func_0200860c(u8 *, char *, s32, s32, s32, s32);
void *func_ov000_01ffc2f4(void *);
void func_ov000_01ffc300(void *);
s32 func_ov000_01ffc348(void *, void *);
void func_ov000_01ffc314(void *, u8 *, void *);
s32 func_ov000_01ffc418(void *, s32);
void func_020c249c(u8 *, s32);
extern u8 data_020f8ed8[];
extern u8 data_020e27e8[];
extern u8 data_02100f28[];
extern u8 data_02100ddc[];
extern u8 data_020fdc58[];

void func_0207d040(Reader *self) {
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
        func_02004f08(self->text);
        func_020c36b0(data_020f8ed8, self->lines, 0x400);
    }
    func_020c1760(name, 0x20, data_020e27e8, page);
    u8 *const archive = data_02100f28;

    file = func_01ff9930(archive, name);
    if (file == -1) {
        return;
    }
    offset = func_01ff99ac(archive, file);
    length = func_01ff99f0(archive, file);
    packed = func_0200860c(data_020fdc58, func_020b66d8(data_02100ddc), 1, offset, length, 0);
    if (packed == 0) {
        return;
    }
    decoder = func_02004e88(0x10);
    if (decoder != 0) {
        decoder = func_ov000_01ffc2f4(decoder);
    }
    size       = func_ov000_01ffc348(decoder, packed);
    self->text = (u8 *) func_02004ec8(size);
    func_ov000_01ffc314(decoder, self->text, packed);
    while (func_ov000_01ffc418(decoder, 0x10000) == 0) {
    }
    func_02004f08(packed);
    if (decoder != 0) {
        func_ov000_01ffc300(decoder);
        func_02004f08(decoder);
    }
    func_020c249c(self->text, size);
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
                self->lines[self->lineCount] = data_020f8ed8;
                cursor++;
            }
            self->lineCount++;
            self->lines[self->lineCount] = cursor;
        }
        cursor++;
    } while (cursor < end && self->lineCount < 0x100);
    while (self->lines[self->lineCount - 1] == data_020f8ed8) {
        self->lineCount--;
    }
}
}
