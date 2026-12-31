/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

typedef struct {
    u32 count;
    u32 pcoffset;
    s32 cinfo_ref;
    char *spec;
} Spec;

extern "C" {
void func_02008b40(void);
void func_02008b28(void);
s32 func_02007ee0(char *, Spec *);
void __rethrow(void);
void func_02008ea4(char *, void *, void (*)(void));
void func_0200800c(void);
extern u8 data_02092ce0[];
extern char data_02092cec[];
extern char data_02092d04[];
}
char *__DecodeUnsignedNumber(char *, unsigned long *);
char *__DecodeSignedNumber(char *, long *);

typedef struct {
    void *location;
    void *typeinfo;
} CatchInfo;

struct BadException {
    void *vtable;
};

extern "C" void __unexpected(u8 *info) {
    Spec spec;
    u8 *unexp = *(u8 **) (info + 0x14);

#pragma exception_magic
    try {
        func_02008b40();
    } catch (...) {
        char *p;

        p = __DecodeUnsignedNumber((char *) unexp + 1, (unsigned long *) &spec.count);
        p = __DecodeUnsignedNumber(p, (unsigned long *) &spec.pcoffset);
        spec.spec = __DecodeSignedNumber(p, &spec.cinfo_ref);
        if (func_02007ee0((char *) ((CatchInfo *) &__exception_magic)->typeinfo, &spec)) {
            throw;
        }
        if (func_02007ee0(data_02092cec, &spec)) {
            BadException bad;
            bad.vtable = data_02092ce0;
            func_02008ea4(data_02092d04, &bad, func_0200800c);
        }
    }
    func_02008b28();
}
