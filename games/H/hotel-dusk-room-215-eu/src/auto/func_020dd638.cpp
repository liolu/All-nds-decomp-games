/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
#include "cw_exception.h"

/* HandleUnexpected */
extern "C" void func_020dd638(ThrowContext *context, ExceptionInfo *info, ex_specification *spec, char *unexp) {
    CatchInfo *catchinfo;

#pragma exception_terminate

    func_020dcbb0(context, info, unexp);

    catchinfo           = (CatchInfo *) (context->FP + spec->cinfo_ref);
    catchinfo->location = context->location;
    catchinfo->typeinfo = context->throwtype;
    catchinfo->dtor     = context->dtor;
    catchinfo->stacktop = unexp;

    func_020de12c(context, info, info->current_function + spec->pcoffset);
}
