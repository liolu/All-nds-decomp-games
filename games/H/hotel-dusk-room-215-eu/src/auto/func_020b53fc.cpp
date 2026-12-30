/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020b53fc -> func_020afc04 */
/* func_020b53fc: this-adjusting thunk (this -= 12) of the override func_020afc04 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020afc04(void);

struct ThunkB0_main_020b53fc {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_main_020b53fc {
    virtual void Target();
};
struct Thunk_main_020b53fc : ThunkB0_main_020b53fc, ThunkB1_main_020b53fc {
    virtual void Key();
    void Target();
};

void Thunk_main_020b53fc::Key() {}
