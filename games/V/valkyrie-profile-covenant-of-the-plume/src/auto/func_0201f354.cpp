/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
typedef struct CatchInfo {
    void *location;
    void *typeinfo;
    void *dtor;
    void *sublocation;
    long pointercopy;
    void *stacktop;
} CatchInfo;
typedef struct ThrowContext {
    char *throwtype;
    void *location;
    void *dtor;
    CatchInfo *catchinfo;
    char *returnaddr;
    char *SP;
    char *FP;
} ThrowContext;
typedef struct ExceptionInfo {
    char *current_function;
    char *exception_record;
    char *action_pointer;
} ExceptionInfo;
typedef struct CatchBlock {
    char *catch_type;
    unsigned long catch_pcoffset;
    long cinfo_ref;
} CatchBlock;
extern "C" void func_0201e820(ThrowContext *context, ExceptionInfo *info, char *catcher);
extern "C" void func_0201ff3c(ThrowContext *context, ExceptionInfo *info, char *address);

extern "C" void func_0201f354(ThrowContext *context, ExceptionInfo *info, CatchBlock *catchblock, char *catcher) {
#pragma exception_terminate
    CatchInfo *catchinfo;

    func_0201e820(context, info, catcher);
    catchinfo           = (CatchInfo *) (context->FP + catchblock->cinfo_ref);
    catchinfo->location = context->location;
    catchinfo->typeinfo = context->throwtype;
    catchinfo->dtor     = context->dtor;
    catchinfo->stacktop = catcher;
    func_0201ff3c(context, info, info->current_function + catchblock->catch_pcoffset);
}
