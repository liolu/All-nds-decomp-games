/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
/* thunkobj: keep _Z16HandleUnexpectedP12ThrowContextP13ExceptionInfoP16ex_specificationPc */
#include "cw_exception.h"

/* HandleUnexpected */
extern "C" void _Z16HandleUnexpectedP12ThrowContextP13ExceptionInfoP16ex_specificationPc(ThrowContext *context,
                                                                                         ExceptionInfo *info,
                                                                                         ex_specification *spec, char *unexp) {
    CatchInfo *catchinfo;

#pragma exception_terminate

    _Z11UnwindStackP12ThrowContextP13ExceptionInfoPc(context, info, unexp);

    catchinfo           = (CatchInfo *) (context->FP + spec->cinfo_ref);
    catchinfo->location = context->location;
    catchinfo->typeinfo = context->throwtype;
    catchinfo->dtor     = context->dtor;
    catchinfo->stacktop = unexp;

    _Z17__TransferControlP12ThrowContextP13ExceptionInfoPc(context, info, info->current_function + spec->pcoffset);
}
