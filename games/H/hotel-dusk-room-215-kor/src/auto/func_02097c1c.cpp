/* compiler: 2.0/sp2p2 */
/* thunkobj: func_02097c1c -> func_02097490 */
/* func_02097c1c: this-adjusting thunk (this -= 8) of the override func_02097490 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02097490(void);

struct ThunkB0_main_02097c1c {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_02097c1c {
    virtual void Target();
};
struct Thunk_main_02097c1c : ThunkB0_main_02097c1c, ThunkB1_main_02097c1c {
    virtual void Key();
    void Target();
};

void Thunk_main_02097c1c::Key() {}
