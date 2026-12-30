void ClassRegistry_Register(void *o);
extern char gUnitColorEventClassVtable[];
extern void *gUnitAnimDataClass[3];
extern void *gUnitColorEventClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd400(void) {
    ClassRegistry_Register(&gUnitAnimDataClass[3]);
    gUnitColorEventClass = gUnitColorEventClassVtable;
}
