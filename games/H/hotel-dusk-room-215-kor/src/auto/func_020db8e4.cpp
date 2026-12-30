/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "cw_exception.h"

/* HandleUnexpected */
extern "C" void func_020db8e4(ThrowContext *context, ExceptionInfo *info, ex_specification *spec, char *unexp) {
    CatchInfo *catchinfo;

#pragma exception_terminate

    func_020dae5c(context, info, unexp);

    catchinfo           = (CatchInfo *) (context->FP + spec->cinfo_ref);
    catchinfo->location = context->location;
    catchinfo->typeinfo = context->throwtype;
    catchinfo->dtor     = context->dtor;
    catchinfo->stacktop = unexp;

    func_020dc3d8(context, info, info->current_function + spec->pcoffset);
}
