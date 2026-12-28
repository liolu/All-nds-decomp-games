/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
#include "cw_exception.h"

/* HandleUnexpected */
extern "C" void func_020db490(ThrowContext *context, ExceptionInfo *info, ex_specification *spec, char *unexp) {
    CatchInfo *catchinfo;

#pragma exception_terminate

    func_020daa08(context, info, unexp);

    catchinfo           = (CatchInfo *) (context->FP + spec->cinfo_ref);
    catchinfo->location = context->location;
    catchinfo->typeinfo = context->throwtype;
    catchinfo->dtor     = context->dtor;
    catchinfo->stacktop = unexp;

    func_020dbf84(context, info, info->current_function + spec->pcoffset);
}
