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
extern "C" char *_Z20__DecodeSignedNumberPcPl(char *p, long *pnum);
extern "C" char *_Z22__DecodeUnsignedNumberPcPm(char *p, unsigned long *pnum);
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
extern "C" void _ZSt9terminatev();
extern "C" char *_Z15__PopStackFrameP12ThrowContextP13ExceptionInfo(ThrowContext *context, ExceptionInfo *info);
extern "C" void _Z16__SetupFrameInfoP12ThrowContextP13ExceptionInfo(ThrowContext *context, ExceptionInfo *info);

typedef struct ex_specification {
    unsigned long nspecs;
    unsigned long pcoffset;
    long cinfo_ref;
    char *specs;
} ex_specification;
extern "C" void _Z11UnwindStackP12ThrowContextP13ExceptionInfoPc(ThrowContext *context, ExceptionInfo *info, char *catcher);
extern "C" void _Z17__TransferControlP12ThrowContextP13ExceptionInfoPc(ThrowContext *context, ExceptionInfo *info,
                                                                       char *address);

extern "C" {
int _Z17IsInSpecificationPcP16ex_specification(const char *extype, ex_specification *spec); /* IsInSpecification */
void MSL_CallUnexpectedHandler(void);                         /* std::unexpected */
void __throw(const char *type, void *object, void *dtor); /* __throw */
void *MSL_UnexpectedStub(void *object);                 /* bad_exception::~bad_exception */
extern char data_02036410[]; /* "!!std::bad_exception!!" */
extern char data_02036428[]; /* "!std::exception!!std::bad_exception!!" */
extern void *data_020363e0[]; /* vtable of bad_exception */
}

struct BadException {
    void **vtable;
};

#endif
