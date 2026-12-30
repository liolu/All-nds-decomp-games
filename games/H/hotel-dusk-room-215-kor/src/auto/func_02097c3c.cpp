/* compiler: 2.0/sp2p2 */
/* thunkobj: func_02097c3c -> func_0209748c */
/* func_02097c3c: this-adjusting thunk (this -= 8) of the override func_0209748c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0209748c(void);

struct ThunkB0_main_02097c3c {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_02097c3c {
    virtual void Target();
};
struct Thunk_main_02097c3c : ThunkB0_main_02097c3c, ThunkB1_main_02097c3c {
    virtual void Key();
    void Target();
};

void Thunk_main_02097c3c::Key() {}
