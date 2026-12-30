/* compiler: 2.0/sp2p2 */
/* thunkobj: func_02086e2c -> func_02083a64 */
/* func_02086e2c: this-adjusting thunk (this -= 4) of the override func_02083a64 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02083a64(void);

struct ThunkB0_main_02086e2c {
    virtual void Base0Key();
};
struct ThunkB1_main_02086e2c {
    virtual void Target();
};
struct Thunk_main_02086e2c : ThunkB0_main_02086e2c, ThunkB1_main_02086e2c {
    virtual void Key();
    void Target();
};

void Thunk_main_02086e2c::Key() {}
