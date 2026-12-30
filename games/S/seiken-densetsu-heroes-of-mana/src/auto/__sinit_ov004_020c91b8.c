void ClassRegistry_Register(void *o);
extern char gUnitColorDataClassVtable[];
extern void *gUnitColorEventClass[3];
extern void *gUnitColorDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c91b8(void) {
    ClassRegistry_Register(&gUnitColorEventClass[3]);
    gUnitColorDataClass = gUnitColorDataClassVtable;
}
