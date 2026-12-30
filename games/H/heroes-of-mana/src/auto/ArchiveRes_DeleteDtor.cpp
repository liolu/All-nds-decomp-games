#include "m2c.h"
struct ArchiveResObject {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
};
extern "C" {
extern u8 gArchiveResVtable[];
void MSL_OperatorDelete(ArchiveResObject *res);
}
extern "C" ArchiveResObject *ArchiveRes_DeleteDtor(ArchiveResObject *res);
ArchiveResObject *ArchiveRes_DeleteDtor(ArchiveResObject *res) {
    *(void **) res = (void *) gArchiveResVtable;
    res->vfunc_0C();
    MSL_OperatorDelete(res);
    return res;
}
