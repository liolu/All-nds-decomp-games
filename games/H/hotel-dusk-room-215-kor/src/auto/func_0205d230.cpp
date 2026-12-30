/* compiler: 2.0/sp2p2 */
/* thunkobj: func_0205d230 -> func_0205d1d4 */
/* func_0205d230: this-adjusting thunk (this -= 8) of the override func_0205d1d4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0205d1d4(void);

struct ThunkB0_main_0205d230 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_0205d230 {
    virtual void Target();
};
struct Thunk_main_0205d230 : ThunkB0_main_0205d230, ThunkB1_main_0205d230 {
    virtual void Key();
    void Target();
};

void Thunk_main_0205d230::Key() {}
