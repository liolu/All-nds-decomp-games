void ClassRegistry_Register(void *o);
extern char gWaitEventDataClassVtable[];
extern void *gWaitEventClass[3];
extern void *gWaitEventDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd4c8(void) {
    ClassRegistry_Register(&gWaitEventClass[3]);
    gWaitEventDataClass = gWaitEventDataClassVtable;
}
