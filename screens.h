#ifndef SCREENS_H
#define SCREENS_H
// --------------------------------------------------------
class Screen
{
public:
    Screen();
};
// --------------------------------------------------------
class StartScreen : public Screen
{
public:
    StartScreen();
};
// --------------------------------------------------------
class LiveScreen : public Screen
{
public:
    LiveScreen();
};
// --------------------------------------------------------
class SettingsScreen : public Screen
{
public:
    SettingsScreen();
};
// --------------------------------------------------------
#endif // SCREENS_H
