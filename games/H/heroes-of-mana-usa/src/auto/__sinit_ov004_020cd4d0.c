void ClassRegistry_Register(void *o);
extern char gSoundEventClassVtable[];
extern void *gWaitEventDataClass[3];
extern void *gSoundEventClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd4d0(void) {
    ClassRegistry_Register(&gWaitEventDataClass[3]);
    gSoundEventClass = gSoundEventClassVtable;
}
