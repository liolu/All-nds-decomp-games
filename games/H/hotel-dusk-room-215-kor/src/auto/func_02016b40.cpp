/* compiler: 2.0/sp2p2 */
/* thunkobj: func_02016b40 -> func_02013274 */
/* func_02016b40: this-adjusting thunk (this -= 4) of the override func_02013274 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02013274(void);

struct ThunkB0_main_02016b40 {
    virtual void Base0Key();
};
struct ThunkB1_main_02016b40 {
    virtual void Target();
};
struct Thunk_main_02016b40 : ThunkB0_main_02016b40, ThunkB1_main_02016b40 {
    virtual void Key();
    void Target();
};

void Thunk_main_02016b40::Key() {}
