/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02016744 -> func_02012e94 */
/* func_02016744: this-adjusting thunk (this -= 672) of the override func_02012e94 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02012e94(void);

struct ThunkB0_main_02016744 {
    virtual void Base0Key();
    char pad[668];
};
struct ThunkB1_main_02016744 {
    virtual void Target();
};
struct Thunk_main_02016744 : ThunkB0_main_02016744, ThunkB1_main_02016744 {
    virtual void Key();
    void Target();
};

void Thunk_main_02016744::Key() {}
