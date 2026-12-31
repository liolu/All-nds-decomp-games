/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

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

typedef struct ex_specification {
    unsigned long nspecs;
    unsigned long pcoffset;
    long cinfo_ref;
    char *specs;
} ex_specification;

extern void __TransferControl(ThrowContext *context, ExceptionInfo *info, char *address);
extern "C" void func_020074dc(ThrowContext *context, ExceptionInfo *info, char *catcher);

/* Unwinds to the exception specification, records the exception there and jumps to its handler. */
extern "C" void func_02008010(ThrowContext *context, ExceptionInfo *info, ex_specification *spec, char *unexp) {
    CatchInfo *catchinfo;

#pragma exception_terminate
    func_020074dc(context, info, unexp);

    catchinfo = (CatchInfo *) (context->FP + spec->cinfo_ref);
    catchinfo->location = context->location;
    catchinfo->typeinfo = context->throwtype;
    catchinfo->dtor = context->dtor;
    catchinfo->stacktop = unexp;

    __TransferControl(context, info, info->current_function + spec->pcoffset);
}
