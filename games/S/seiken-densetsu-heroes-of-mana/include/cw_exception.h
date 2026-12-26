#ifndef CW_EXCEPTION_H
#define CW_EXCEPTION_H

/* CodeWarrior C++ runtime, ExceptionHandler.cpp. Public donor: GoldieLeGenie/DQIV-DECOMP libs/Runtime (and Yotona/twewy). */

inline char *__DecodeAddress(char *p, void **paddr) {
    unsigned long addr;

    addr = ((unsigned char *) p)[0] | (((unsigned char *) p)[1] << 8) | (((unsigned char *) p)[2] << 16) |
           (((unsigned char *) p)[3] << 24);

    *paddr = (void *) addr;
    return (p + 4);
}
extern "C" char *func_020304b0(char *p, long *pnum);
extern "C" char *func_0203053c(char *p, unsigned long *pnum);
typedef struct ExceptionTableIndex {
    char *function_address;
    unsigned long function_size;
    char *exception_table;
} ExceptionTableIndex;
typedef unsigned char exaction_type;
extern "C" {
typedef short vbase_ctor_arg_type;
typedef unsigned char local_cond_type;
typedef struct CatchInfo {
    void *location;
    void *typeinfo;
    void *dtor;
    void *sublocation;
    long pointercopy;
    void *stacktop;
} CatchInfo;
}
typedef struct TargetContext {
    unsigned long GPR[16];
    char *throwSP;
    unsigned long frame_size;
    unsigned long argument_size;
    unsigned short saved_GPRs;
    bool has_flushback;
    bool has_frame_ptr;
    bool is_Thumb;
} TargetContext;
typedef struct ThrowContext {
    unsigned char *throwtype;
    void *location;
    void *dtor;
    CatchInfo *catchinfo;
    char *returnaddr;
    char *SP;
    char *FP;
    TargetContext target;
} ThrowContext;
typedef struct TargetExceptionInfo {
    int dummy;
} TargetExceptionInfo;
typedef struct ExceptionInfo {
    char *current_function;
    char *exception_record;
    char *action_pointer;
    ExceptionTableIndex *exception_table_start;
    ExceptionTableIndex *exception_table_end;
    TargetExceptionInfo target;
} ExceptionInfo;
extern "C" void func_02031ed0();
extern "C" char *func_020320d0(ThrowContext *context, ExceptionInfo *info);
extern "C" void func_0203212c(ThrowContext *context, ExceptionInfo *info);

typedef struct ex_specification {
    unsigned long nspecs;
    unsigned long pcoffset;
    long cinfo_ref;
    char *specs;
} ex_specification;
extern "C" void func_02030ad8(ThrowContext *context, ExceptionInfo *info, char *catcher);
extern "C" void func_0203221c(ThrowContext *context, ExceptionInfo *info, char *address);

extern "C" {
int func_020314dc(const char *extype, ex_specification *spec); /* IsInSpecification */
void func_02031ee8(void);                         /* std::unexpected */
void func_0203224c(const char *type, void *object, void *dtor); /* __throw */
void *func_02031608(void *object);                 /* bad_exception::~bad_exception */
extern char data_02038210[]; /* "!!std::bad_exception!!" */
extern char data_02038228[]; /* "!std::exception!!std::bad_exception!!" */
extern void *data_02038204[]; /* vtable of bad_exception */
}

struct BadException {
    void **vtable;
};

#endif
