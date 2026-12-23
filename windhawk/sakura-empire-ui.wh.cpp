// ==WindhawkMod==
// @id              sakura-desktop-ui
// @name            Sakura Empire Desktop UI
// @description     A crimson, black and gold naval dashboard on the desktop, built around your own character cutout
// @version         1.0
// @author          nelxe
// @include         explorer.exe
// @architecture    x86-64
// @compilerOptions -lgdi32 -lgdiplus -lole32 -loleaut32 -lruntimeobject -lshell32 -lwindowscodecs -lpdh -liphlpapi -lws2_32 -lshlwapi
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Sakura Empire Desktop UI

A rounded dashboard drawn directly on the desktop, behind your windows, in the
colors of the Sakura Empire. The character comes from an image on your PC.

| Part | What it does |
| --- | --- |
| Sidebar | Four shortcuts, VS Code, terminal, screenshot, your account, lock, Start, and a volume rope: drag, scroll, or click the speaker to mute |
| Home base / Search | Your user folder and Windows Search |
| Top counters | Free disk space, uptime, notification center |
| Color dots | Switch between crimson, ink, gold and violet |
| Sortie (red button) | Launches the program you choose, Steam by default |
| Clock card | Time and a calendar. The three month buttons change the month |
| Performance | CPU, GPU, memory, drive or battery, and a one minute graph. Opens Task Manager |
| Development | Your Git commits, streak, and the state of your latest VS Code project |
| Terminal | Project status, running dev tools and local servers. Opens Windows Terminal in the project |
| Now playing | Album cover, song, artist, previous / play / next. Shows your picture when a song has no cover |
| Retired | Recycle Bin item count, with three shortcut tags |

## Name plate

Click the name plate to change the name, kanji, tag and stars, either for every
picture or only for the one on display.

## Taskbar

The mod can draw two containers behind the taskbar, one for the apps and one for
the tray, in the color picked with the color dots. They show once the taskbar
itself is transparent, for example with the Windows 11 Taskbar Styler mod.

## Development data

Projects are found through the folders you recently opened in VS Code (the
latest 24), plus any you add in the settings. Commits are counted from local Git
history, for the email address set in Git. Everything is read on your PC;
nothing is sent anywhere.

## Pictures and GIFs

Click **+** under the round portraits to add your own pictures. They are copied
to a folder that you can also fill yourself. PNG and WebP files with a
transparent background look best; other pictures fill the whole card.

* **Drag** the character to move it, **scroll** over it to resize it.
* **Right-click** the character or a portrait to set the face for the small
  portraits, reset the position, remove a picture, or open the folder. Removed
  built-in pictures are only hidden, and the same menu can restore them.
* **Right-click** anywhere on the panel for its **Size**, and for the
  **Background** around it: the sakura one, your Windows wallpaper, or your own
  pictures.
* **Scroll** over the portraits if there are more than six.

Animated GIFs can go anywhere on the dashboard, and in the Now playing card.
They pause while a maximized or fullscreen window covers the desktop.

## Shortcut targets

A target can be a program, a file or folder, a web address, a `ms-settings:`
or `shell:` address, or one of `action:search`, `action:start`, `action:lock`,
`action:snip`, `action:notifications`.

## Notes

* Disable the mod and the normal desktop returns.
* The cards cover desktop icons that sit underneath them.
* Don't run it together with Pastel Desktop UI; they use the same space.
* Fan-made. Not affiliated with any game.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- outfits:
  - - picture: "%USERPROFILE%\\Pictures\\SakuraDesktop\\festival.png"
      $name: Picture
      $description: PNG or WebP with a transparent background
    - faceX: 40
      $name: Face position, horizontal (0-100)
    - faceY: 26
      $name: Face position, vertical (0-100)
    - zoom: 100
      $name: Size (percent)
    - offsetX: 64
      $name: Move right (pixels, negative is left)
    - offsetY: 50
      $name: Move down (pixels, negative is up)
  - - picture: "%USERPROFILE%\\Pictures\\SakuraDesktop\\kimono.png"
    - faceX: 53
    - faceY: 27
    - zoom: 100
    - offsetX: 0
    - offsetY: 0
  - - picture: "%USERPROFILE%\\Pictures\\SakuraDesktop\\maid.png"
    - faceX: 65
    - faceY: 19
    - zoom: 100
    - offsetX: 0
    - offsetY: 0
  - - picture: "%USERPROFILE%\\Pictures\\SakuraDesktop\\winter-outfit.png"
    - faceX: 63
    - faceY: 72
    - zoom: 103
    - offsetX: -110
    - offsetY: 150
  $name: Built-in outfits
  $description: The easiest way to add your own is the + button on the desktop
- pictureFolder: "%USERPROFILE%\\Pictures\\SakuraDesktop\\My pictures"
  $name: Folder for your own pictures
  $description: Every PNG, WebP or JPG in this folder becomes an outfit. The + button copies pictures here
- backgroundFolder: "%USERPROFILE%\\Pictures\\SakuraDesktop\\My backgrounds"
  $name: Folder for your own backgrounds
  $description: Right-click the panel and open Background to add and choose them
- portrait: "%USERPROFILE%\\Pictures\\SakuraDesktop\\winter.png"
  $name: Now playing picture
  $description: Shown when the song has no album cover. Picture or animated GIF. Leave empty to use the current outfit
- portraitX: 62
  $name: Now playing focus, horizontal (0-100)
- portraitY: 25
  $name: Now playing focus, vertical (0-100)
- portraitZoom: 190
  $name: Now playing zoom (percent)
- gifs:
  - - file: "%USERPROFILE%\\Pictures\\SakuraDesktop\\blossom.gif"
      $name: GIF file
    - x: 186
      $name: Left (0-1920)
    - y: 672
      $name: Top (0-1080)
    - width: 100
      $name: Width
    - radius: 0
      $name: Corner radius
  $name: Animated GIFs (up to 8)
  $description: Placed on a 1920 x 1080 page that is scaled to your screen. Text and buttons stay in front
- taskbarContainers: "on"
  $name: Containers behind the taskbar
  $description: Needs a transparent taskbar, for example with Windows 11 Taskbar Styler
  $options:
  - "on": On
  - "off": Off
- shipName: "YAMASHIRO"
  $name: Name
- shipKanji: "山城"
  $name: Name in kanji
- shipClass: "BB"
  $name: Hull tag
- factionKanji: "重桜"
  $name: Faction in kanji
- factionName: "SAKURA EMPIRE"
  $name: Faction name
- projects:
  - ""
  $name: Extra project folders
  $description: Git repositories to count besides the ones opened in VS Code
- sortieTarget: "steam://open/games"
  $name: Sortie button target
- fontText: "Century Gothic"
  $name: Text font
- fontTitle: "DelaSuko Gothic One"
  $name: Display font
- menu:
  - - glyph: "E80F"
    - target: "shell:MyComputerFolder"
  - - glyph: "E735"
    - target: "shell:Recent"
  - - glyph: "E713"
    - target: "ms-settings:"
  - - glyph: "E719"
    - target: "ms-windows-store:"
  $name: Sidebar shortcuts (4)
  $description: Glyphs are Segoe Fluent Icons codes
- tags:
  - - label: Browser
    - target: "https://www.google.com"
  - - label: Files
    - target: "%USERPROFILE%\\Downloads"
  - - label: GitHub
    - target: "https://github.com"
  $name: Shortcut tags (3)
*/
// ==/WindhawkModSettings==

#include <winsock2.h>
#include <ws2ipdef.h>
#include <windows.h>
#include <windowsx.h>
#include <objidl.h>
#include <gdiplus.h>
#include <shellapi.h>
#include <shlobj.h>
#include <shobjidl.h>
#include <shlwapi.h>
#include <uiautomation.h>
#include <mmdeviceapi.h>
#include <endpointvolume.h>
#include <wincodec.h>
#include <iphlpapi.h>
#include <netioapi.h>
#include <pdh.h>
#include <pdhmsg.h>
#include <psapi.h>
#include <tlhelp32.h>

#include <algorithm>
#include <atomic>
#include <cmath>
#include <memory>
#include <ctime>
#include <mutex>
#include <set>
#include <sstream>
#include <string>
#include <thread>
#include <unordered_set>
#include <vector>

#undef GetCurrentTime
#define IS_SURROGATE(c) ((c) >= 0xD800 && (c) <= 0xDFFF)
#include <winrt/Windows.Foundation.h>
#include <winrt/Windows.Foundation.Collections.h>
#include <winrt/Windows.Media.Control.h>
#include <winrt/Windows.Storage.Streams.h>

using namespace Gdiplus;


////////////////////////////////////////////////////////////////////////////////
// Settings

struct Shortcut {
    std::wstring label, glyph, target;
};

constexpr int kMaxOutfits = 40;

struct Outfit {
    std::wstring picture;
    int faceX = 50, faceY = 20, zoom = 100, offsetX = 0, offsetY = 0;
    bool added = false;  // From the picture folder
};

struct GifSetting {
    std::wstring file;
    int x, y, width, radius;
};

struct Settings {
    std::vector<Outfit> outfits;
    std::vector<GifSetting> gifs;
    std::vector<Outfit> builtIn;  // From the settings, including hidden ones
    std::wstring portrait, pictureFolder, backgroundFolder;
    int portraitX, portraitY, portraitZoom;
    bool taskbarContainers = true;
    std::wstring shipName, shipKanji, shipClass, factionKanji,
        factionName, sortieTarget, fontText, fontTitle;
    Shortcut menu[4], tags[3];
} g_s;

std::wstring GetStr(PCWSTR name) {
    PCWSTR p = Wh_GetStringSetting(name);
    std::wstring s = p ? p : L"";
    Wh_FreeStringSetting(p);
    return s;
}

std::wstring ParseGlyph(const std::wstring& hex) {
    wchar_t c = (wchar_t)wcstoul(hex.c_str(), nullptr, 16);
    return c ? std::wstring(1, c) : L"\uE8A7";
}

////////////////////////////////////////////////////////////////////////////////
// Live state

struct MediaInfo {
    bool active = false, playing = false;
    std::wstring title, artist;
    int art = 0;  // Changes with the album cover; 0 if there is none
    bool operator==(const MediaInfo&) const = default;
};

std::mutex g_mediaMutex;
MediaInfo g_media;
std::vector<BYTE> g_artFile;  // The cover as an image file
HANDLE g_stopEvent, g_mediaCmdEvent;
enum { kMediaToggle, kMediaPrev, kMediaNext };
std::atomic<int> g_mediaCmd, g_binItems;

////////////////////////////////////////////////////////////////////////////////
// Development data, collected on its own thread

constexpr int kHeatWeeks = 20;

struct DevInfo {
    std::wstring path, name, branch;  // The project shown on the cards
    bool git = false;
    int changed = 0, ahead = 0, behind = 0;
    int repos = 0, today = 0, week = 0, streak = 0;
    int heat[kHeatWeeks * 7]{};  // Oldest first, the last entry is today
    std::wstring processes, ports;
    bool operator==(const DevInfo&) const = default;
};

std::mutex g_devMutex;
DevInfo g_dev;
std::vector<std::wstring> g_extraRepos;  // Guarded by g_devMutex
HANDLE g_devWakeEvent;

std::wstring Widen(const std::string& s) {
    int n = MultiByteToWideChar(CP_UTF8, 0, s.data(), (int)s.size(), nullptr, 0);
    std::wstring w(n, 0);
    MultiByteToWideChar(CP_UTF8, 0, s.data(), (int)s.size(), w.data(), n);
    return w;
}

bool IsDir(const std::wstring& p) {
    DWORD a = GetFileAttributesW(p.c_str());
    return a != INVALID_FILE_ATTRIBUTES && (a & FILE_ATTRIBUTE_DIRECTORY);
}

std::wstring Expand(PCWSTR s) {
    WCHAR buf[2048];
    DWORD n = ExpandEnvironmentStringsW(s, buf, ARRAYSIZE(buf));
    return n && n <= ARRAYSIZE(buf) ? buf : s;
}

std::wstring FindExe(PCWSTR name, std::initializer_list<PCWSTR> candidates) {
    for (PCWSTR c : candidates) {
        std::wstring p = Expand(c);
        if (GetFileAttributesW(p.c_str()) != INVALID_FILE_ATTRIBUTES) return p;
    }
    WCHAR buf[MAX_PATH];
    return SearchPathW(nullptr, name, nullptr, ARRAYSIZE(buf), buf, nullptr)
               ? buf
               : L"";
}

std::wstring VsCodePath() {
    static const std::wstring p = FindExe(
        L"Code.exe", {L"%LOCALAPPDATA%\\Programs\\Microsoft VS Code\\Code.exe",
                      L"%ProgramFiles%\\Microsoft VS Code\\Code.exe"});
    return p;
}

// Runs a read-only git command without a window and returns its output.
std::string Git(const std::wstring& repo, PCWSTR args) {
    static const std::wstring git =
        FindExe(L"git.exe", {L"%ProgramFiles%\\Git\\cmd\\git.exe",
                             L"%LOCALAPPDATA%\\Programs\\Git\\cmd\\git.exe"});
    std::string out;
    if (git.empty()) return out;

    SECURITY_ATTRIBUTES sa{sizeof(sa), nullptr, TRUE};
    HANDLE rd, wr;
    if (!CreatePipe(&rd, &wr, &sa, 1 << 20)) return out;
    SetHandleInformation(rd, HANDLE_FLAG_INHERIT, 0);
    HANDLE nul = CreateFileW(L"NUL", GENERIC_READ | GENERIC_WRITE,
                             FILE_SHARE_READ | FILE_SHARE_WRITE, &sa,
                             OPEN_EXISTING, 0, nullptr);

    // fsmonitor is off so that a repository's config can't start a program.
    std::wstring cmd = L"\"" + git +
                       L"\" --no-optional-locks -c core.fsmonitor=false -C \"" +
                       repo + L"\" " + args;
    STARTUPINFOW si{sizeof(si)};
    si.dwFlags = STARTF_USESTDHANDLES;
    si.hStdInput = nul;
    si.hStdOutput = wr;
    si.hStdError = nul;
    PROCESS_INFORMATION pi{};
    BOOL ok = CreateProcessW(nullptr, cmd.data(), nullptr, nullptr, TRUE,
                             CREATE_NO_WINDOW | BELOW_NORMAL_PRIORITY_CLASS,
                             nullptr, nullptr, &si, &pi);
    CloseHandle(wr);
    CloseHandle(nul);
    if (ok) {
        ULONGLONG deadline = GetTickCount64() + 8000;
        for (;;) {
            DWORD avail = 0;
            if (!PeekNamedPipe(rd, nullptr, 0, nullptr, &avail, nullptr)) break;
            if (avail) {
                char buf[8192];
                DWORD got = 0;
                if (!ReadFile(rd, buf, sizeof(buf), &got, nullptr) || !got)
                    break;
                out.append(buf, got);
                continue;
            }
            if (GetTickCount64() > deadline ||
                WaitForSingleObject(g_stopEvent, 5) == WAIT_OBJECT_0) {
                TerminateProcess(pi.hProcess, 1);
                break;
            }
        }
        CloseHandle(pi.hProcess);
        CloseHandle(pi.hThread);
    }
    CloseHandle(rd);
    return out;
}

// Folders opened in VS Code, most recently used first.
std::vector<std::wstring> RecentProjects() {
    std::wstring root = Expand(L"%APPDATA%\\Code\\User\\workspaceStorage\\");
    std::vector<std::pair<ULONGLONG, std::wstring>> found;
    WIN32_FIND_DATAW fd;
    HANDLE h = FindFirstFileW((root + L"*").c_str(), &fd);
    if (h == INVALID_HANDLE_VALUE) return {};
    do {
        if (!(fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) ||
            fd.cFileName[0] == L'.') {
            continue;
        }
        std::wstring dir = root + fd.cFileName;
        WIN32_FILE_ATTRIBUTE_DATA st;
        FILETIME t = fd.ftLastWriteTime;
        if (GetFileAttributesExW((dir + L"\\state.vscdb").c_str(),
                                 GetFileExInfoStandard, &st)) {
            t = st.ftLastWriteTime;
        }
        found.push_back(
            {((ULONGLONG)t.dwHighDateTime << 32) | t.dwLowDateTime, dir});
    } while (FindNextFileW(h, &fd));
    FindClose(h);
    std::sort(found.rbegin(), found.rend());

    std::vector<std::wstring> out;
    for (auto& [time, dir] : found) {
        if (out.size() >= 24) break;
        HANDLE f = CreateFileW((dir + L"\\workspace.json").c_str(),
                               GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE,
                               nullptr, OPEN_EXISTING, 0, nullptr);
        if (f == INVALID_HANDLE_VALUE) continue;
        char buf[4096];
        DWORD got = 0;
        ReadFile(f, buf, sizeof(buf), &got, nullptr);
        CloseHandle(f);
        std::string s(buf, got);
        // Local drives only: file:///c%3A/...
        size_t a = s.find("\"folder\"");
        if (a == s.npos || (a = s.find("\"file:///", a)) == s.npos) continue;
        a += 9;
        size_t b = s.find('"', a);
        if (b == s.npos) continue;
        std::string p;
        for (size_t i = a; i < b; i++) {
            if (s[i] == '%' && i + 2 < b) {
                p += (char)strtol(s.substr(i + 1, 2).c_str(), nullptr, 16);
                i += 2;
            } else {
                p += s[i] == '/' ? '\\' : s[i];
            }
        }
        std::wstring w = Widen(p);
        if (w.size() < 4 || w[1] != L':' || w.find(L'"') != w.npos) continue;
        CharUpperBuffW(w.data(), 1);
        if (!IsDir(w)) continue;
        if (std::find(out.begin(), out.end(), w) == out.end()) out.push_back(w);
    }
    return out;
}

// Days since 1601 in local time
int LocalDay(long long unixTime) {
    ULONGLONG t = (ULONGLONG)(unixTime + 11644473600LL) * 10000000;
    FILETIME ft{(DWORD)t, (DWORD)(t >> 32)};
    SYSTEMTIME utc, local;
    FileTimeToSystemTime(&ft, &utc);
    SystemTimeToTzSpecificLocalTime(nullptr, &utc, &local);
    SystemTimeToFileTime(&local, &ft);
    return (int)((((ULONGLONG)ft.dwHighDateTime << 32) | ft.dwLowDateTime) /
                 864000000000ULL);
}

void ReadCommits(DevInfo& d, const std::vector<std::wstring>& repos) {
    constexpr int days = kHeatWeeks * 7;
    int today = LocalDay((long long)time(nullptr));
    std::unordered_set<std::string> seen;  // The same commit in several clones
    for (auto& repo : repos) {
        std::string mail = Git(repo, L"config user.email");
        while (!mail.empty() && (unsigned char)mail.back() <= ' ')
            mail.pop_back();
        std::wstring args = L"log --all --since=" + std::to_wstring(days + 1) +
                            L".days --max-count=5000 --format=\"%H %at\"";
        if (!mail.empty() && mail.find('"') == mail.npos) {
            args += L" --fixed-strings --author=\"" + Widen(mail) + L"\"";
        }
        std::istringstream in(Git(repo, args.c_str()));
        std::string hash;
        long long t;
        while (in >> hash >> t) {
            int ago = today - LocalDay(t);
            if (ago < 0 || ago >= days || !seen.insert(hash).second) continue;
            d.heat[days - 1 - ago]++;
        }
        if (WaitForSingleObject(g_stopEvent, 0) == WAIT_OBJECT_0) return;
    }
    d.today = d.heat[days - 1];
    d.week = 0;
    for (int i = 0; i < 7; i++) d.week += d.heat[days - 1 - i];
    // A day without commits yet doesn't break the streak.
    d.streak = 0;
    for (int i = days - (d.today ? 1 : 2); i >= 0 && d.heat[i]; i--) d.streak++;
}

void ReadStatus(DevInfo& d) {
    d.git = false;
    d.changed = d.ahead = d.behind = 0;
    d.branch.clear();
    if (d.path.empty() ||
        GetFileAttributesW((d.path + L"\\.git").c_str()) ==
            INVALID_FILE_ATTRIBUTES) {
        return;
    }
    std::istringstream in(Git(d.path, L"status --porcelain=v2 --branch"));
    std::string line;
    while (std::getline(in, line)) {
        if (line.rfind("# branch.head ", 0) == 0) {
            d.branch = Widen(line.substr(14));
            d.git = true;
        } else if (line.rfind("# branch.ab ", 0) == 0) {
            sscanf(line.c_str() + 12, "+%d -%d", &d.ahead, &d.behind);
        } else if (!line.empty() && line[0] != '#') {
            d.changed++;
        }
    }
}

// Running dev tools and the local ports they listen on
void ReadProcesses(DevInfo& d) {
    static const PCWSTR tools[] = {L"node",   L"python", L"bun",  L"deno",
                                   L"java",   L"dotnet", L"php",  L"go",
                                   L"cargo",  L"ruby",   L"docker",
                                   L"postgres", L"mysqld", L"mongod"};
    int counts[ARRAYSIZE(tools)]{};
    std::unordered_set<DWORD> pids;
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (snap != INVALID_HANDLE_VALUE) {
        PROCESSENTRY32W pe{sizeof(pe)};
        for (BOOL ok = Process32FirstW(snap, &pe); ok;
             ok = Process32NextW(snap, &pe)) {
            std::wstring n = pe.szExeFile;
            if (size_t dot = n.rfind(L'.'); dot != n.npos) n.resize(dot);
            for (size_t i = 0; i < ARRAYSIZE(tools); i++) {
                if (_wcsicmp(n.c_str(), tools[i]) == 0) {
                    counts[i]++;
                    pids.insert(pe.th32ProcessID);
                }
            }
        }
        CloseHandle(snap);
    }
    d.processes.clear();
    for (size_t i = 0; i < ARRAYSIZE(tools); i++) {
        if (!counts[i]) continue;
        if (!d.processes.empty()) d.processes += L" ";
        d.processes += std::wstring(tools[i]) + L" x" + std::to_wstring(counts[i]);
    }

    std::set<int> ports;
    for (ULONG family : {AF_INET, AF_INET6}) {
        ULONG size = 0;
        GetExtendedTcpTable(nullptr, &size, FALSE, family,
                            TCP_TABLE_OWNER_PID_LISTENER, 0);
        std::vector<BYTE> buf(size + 4096);
        size = (ULONG)buf.size();
        if (GetExtendedTcpTable(buf.data(), &size, FALSE, family,
                                TCP_TABLE_OWNER_PID_LISTENER, 0) != NO_ERROR) {
            continue;
        }
        auto add = [&](DWORD pid, DWORD port) {
            if (pids.count(pid)) ports.insert(ntohs((u_short)port));
        };
        if (family == AF_INET) {
            auto* t = (MIB_TCPTABLE_OWNER_PID*)buf.data();
            for (DWORD i = 0; i < t->dwNumEntries; i++)
                add(t->table[i].dwOwningPid, t->table[i].dwLocalPort);
        } else {
            auto* t = (MIB_TCP6TABLE_OWNER_PID*)buf.data();
            for (DWORD i = 0; i < t->dwNumEntries; i++)
                add(t->table[i].dwOwningPid, t->table[i].dwLocalPort);
        }
    }
    d.ports.clear();
    int n = 0;
    for (int p : ports) {
        if (n++ == 3) break;
        d.ports += (d.ports.empty() ? L":" : L" :") + std::to_wstring(p);
    }
}

void GatherDev(DevInfo& d, bool full) {
    if (full) {
        std::vector<std::wstring> projects = RecentProjects(), repos;
        std::vector<std::wstring> extra;
        {
            std::lock_guard lock(g_devMutex);
            extra = g_extraRepos;
        }
        for (auto* list : {&extra, &projects}) {
            for (auto& p : *list) {
                if (GetFileAttributesW((p + L"\\.git").c_str()) !=
                        INVALID_FILE_ATTRIBUTES &&
                    std::find(repos.begin(), repos.end(), p) == repos.end()) {
                    repos.push_back(p);
                }
            }
        }
        d = {};
        d.repos = (int)repos.size();
        // The latest project that uses Git, or else just the latest one
        for (auto& p : projects) {
            if (std::find(repos.begin(), repos.end(), p) != repos.end()) {
                d.path = p;
                break;
            }
        }
        if (d.path.empty() && !projects.empty()) d.path = projects[0];
        if (d.path.empty() && !repos.empty()) d.path = repos[0];
        size_t slash = d.path.find_last_of(L'\\');
        d.name = slash == d.path.npos ? d.path : d.path.substr(slash + 1);
        ReadCommits(d, repos);
    }
    ReadStatus(d);
    ReadProcesses(d);
}

void DevThread() {
    SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_BELOW_NORMAL);
    DevInfo d;
    HANDLE events[] = {g_stopEvent, g_devWakeEvent};
    for (int n = 0;; n++) {
        // Status every 20 seconds, commit history every 5 minutes
        GatherDev(d, n % 15 == 0);
        {
            std::lock_guard lock(g_devMutex);
            g_dev = d;
        }
        DWORD wait = WaitForMultipleObjects(2, events, FALSE, 20000);
        if (wait == WAIT_OBJECT_0) break;
        if (wait == WAIT_OBJECT_0 + 1) n = -1;
    }
}

////////////////////////////////////////////////////////////////////////////////
// GPU and network, sampled once a second on the background thread

std::atomic<int> g_gpu{-1};
std::atomic<ULONGLONG> g_netDown, g_netUp;

class Sampler {
   public:
    Sampler() {
        if (PdhOpenQueryW(nullptr, 0, &m_query) != ERROR_SUCCESS) {
            m_query = nullptr;
            return;
        }
        // The wildcard is expanded on every collection, so new programs count.
        PdhAddEnglishCounterW(
            m_query, L"\\GPU Engine(*engtype_3D)\\Utilization Percentage", 0,
            &m_gpu);
        PdhCollectQueryData(m_query);
    }
    ~Sampler() {
        if (m_query) PdhCloseQuery(m_query);
    }
    void Sample() {
        if (m_gpu && PdhCollectQueryData(m_query) == ERROR_SUCCESS) {
            DWORD size = 0, count = 0;
            PdhGetFormattedCounterArrayW(m_gpu, PDH_FMT_DOUBLE, &size, &count,
                                         nullptr);
            std::vector<BYTE> buf(size);
            auto* items = (PDH_FMT_COUNTERVALUE_ITEM_W*)buf.data();
            if (size && PdhGetFormattedCounterArrayW(m_gpu, PDH_FMT_DOUBLE,
                                                     &size, &count,
                                                     items) == ERROR_SUCCESS) {
                double sum = 0;
                for (DWORD i = 0; i < count; i++) {
                    if (items[i].FmtValue.CStatus == ERROR_SUCCESS)
                        sum += items[i].FmtValue.doubleValue;
                }
                g_gpu = std::clamp((int)std::lround(sum), 0, 100);
            }
        }

        // Only the adapter that carries internet traffic, so that virtual
        // adapters don't count the same bytes twice.
        DWORD index = 0;
        MIB_IF_ROW2 row{};
        ULONGLONG now = GetTickCount64();
        if (GetBestInterface(0x08080808, &index) == NO_ERROR) {
            row.InterfaceIndex = index;
            if (GetIfEntry2(&row) == NO_ERROR) {
                if (m_index == index && now > m_time &&
                    row.InOctets >= m_in && row.OutOctets >= m_out) {
                    g_netDown = (row.InOctets - m_in) * 1000 / (now - m_time);
                    g_netUp = (row.OutOctets - m_out) * 1000 / (now - m_time);
                }
                m_in = row.InOctets;
                m_out = row.OutOctets;
            }
        } else {
            g_netDown = g_netUp = 0;
        }
        m_index = index;
        m_time = now;
    }

   private:
    PDH_HQUERY m_query = nullptr;
    PDH_HCOUNTER m_gpu = nullptr;
    DWORD m_index = 0;
    ULONGLONG m_in = 0, m_out = 0, m_time = 0;
};

constexpr int kHistory = 60;

struct State {
    SYSTEMTIME now{};
    int cpu = 0, ram = 0, disk = 0;
    int battery = -1;  // -1: no battery
    ULONGLONG upMinutes = 0;
    int volume = 0;
    bool muted = false, hasAudio = false;
    MediaInfo media;
    int freeGb = 0, binItems = 0;
    int gpu = -1, ramUsedMb = 0, ramTotalMb = 0, processes = 0;
    ULONGLONG netDown = 0, netUp = 0;
    int cpuHist[kHistory]{}, gpuHist[kHistory]{}, histPos = 0;
    DevInfo dev;
    int monthOffset = 0, accent = 0, outfit = 0, outfitScroll = 0;
    int hover = -1;
} g_st;

// Media sessions and the Recycle Bin are queried on their own MTA thread, as the
// calls block.
std::vector<BYTE> ReadCover(
    const winrt::Windows::Storage::Streams::IRandomAccessStreamReference& ref) {
    std::vector<BYTE> out;
    if (!ref) return out;
    try {
        auto stream = ref.OpenReadAsync().get();
        uint64_t size = stream.Size();
        if (!size || size > 20 << 20) return out;
        winrt::Windows::Storage::Streams::Buffer buffer((uint32_t)size);
        auto data = stream
                        .ReadAsync(buffer, (uint32_t)size,
                                   winrt::Windows::Storage::Streams::
                                       InputStreamOptions::None)
                        .get();
        out.assign(data.data(), data.data() + data.Length());
    } catch (...) {
        // The player can replace the cover while it's being read.
        out.clear();
    }
    return out;
}

void MediaThread() {
    // Players often send the cover a moment after the title, so it's read again
    // for a while after each change, and now and then later on.
    std::vector<BYTE> cover;
    std::wstring coverSong;
    int coverId = 0, coverChecks = 0;
    using namespace winrt::Windows::Media::Control;
    winrt::init_apartment(winrt::apartment_type::multi_threaded);
    {
        GlobalSystemMediaTransportControlsSessionManager mgr{nullptr};
        HANDLE events[] = {g_stopEvent, g_mediaCmdEvent};
        Sampler sampler;
        for (int n = 0;; n++) {
            DWORD wait = WaitForMultipleObjects(2, events, FALSE, 1000);
            if (wait == WAIT_OBJECT_0) break;
            if (wait == WAIT_TIMEOUT) sampler.Sample();

            if (n % 5 == 0) {
                SHQUERYRBINFO bin{sizeof(bin)};
                if (SUCCEEDED(SHQueryRecycleBinW(nullptr, &bin))) {
                    g_binItems = (int)std::min(bin.i64NumItems, 999999LL);
                }
            }

            MediaInfo info;
            try {
                if (!mgr) {
                    mgr = GlobalSystemMediaTransportControlsSessionManager::
                              RequestAsync().get();
                }
                if (auto session = mgr.GetCurrentSession()) {
                    if (wait == WAIT_OBJECT_0 + 1) {
                        switch (g_mediaCmd) {
                            case kMediaToggle:
                                session.TryTogglePlayPauseAsync().get();
                                break;
                            case kMediaPrev:
                                session.TrySkipPreviousAsync().get();
                                break;
                            case kMediaNext:
                                session.TrySkipNextAsync().get();
                                break;
                        }
                    }
                    auto props = session.TryGetMediaPropertiesAsync().get();
                    info.title = props.Title();
                    info.artist = props.Artist();
                    info.active = !info.title.empty();
                    std::wstring song = info.title + L'\n' + info.artist;
                    if (song != coverSong) {
                        coverSong = song;
                        coverChecks = 0;
                    }
                    if (coverChecks < 10 || coverChecks % 15 == 0) {
                        auto file = ReadCover(props.Thumbnail());
                        if (file != cover) {
                            cover = std::move(file);
                            coverId++;
                        }
                    }
                    coverChecks++;
                    info.art = info.active && !cover.empty() ? coverId : 0;
                    info.playing =
                        session.GetPlaybackInfo().PlaybackStatus() ==
                        GlobalSystemMediaTransportControlsSessionPlaybackStatus::
                            Playing;
                }
            } catch (...) {
                mgr = nullptr;
            }
            std::lock_guard lock(g_mediaMutex);
            if (info.art && info.art != g_media.art) g_artFile = cover;
            g_media = info;
        }
    }
    winrt::uninit_apartment();
}

// Used on the UI thread only.
class Audio {
   public:
    void Refresh() {
        Release();
        IMMDeviceEnumerator* en = nullptr;
        if (FAILED(CoCreateInstance(__uuidof(MMDeviceEnumerator), nullptr,
                                    CLSCTX_ALL, IID_PPV_ARGS(&en)))) {
            return;
        }
        IMMDevice* dev = nullptr;
        if (SUCCEEDED(
                en->GetDefaultAudioEndpoint(eRender, eMultimedia, &dev))) {
            dev->Activate(__uuidof(IAudioEndpointVolume), CLSCTX_ALL, nullptr,
                          (void**)&m_vol);
            dev->Release();
        }
        en->Release();
    }
    void Release() {
        if (m_vol) m_vol->Release();
        m_vol = nullptr;
    }
    void Read(State& st) {
        float v = 0;
        BOOL mute = FALSE;
        st.hasAudio = m_vol && SUCCEEDED(m_vol->GetMasterVolumeLevelScalar(&v));
        if (st.hasAudio) m_vol->GetMute(&mute);
        st.volume = (int)std::lround(v * 100);
        st.muted = mute;
    }
    void Set(int percent) {
        if (!m_vol) return;
        m_vol->SetMasterVolumeLevelScalar(std::clamp(percent, 0, 100) / 100.0f,
                                          nullptr);
        if (percent > 0) m_vol->SetMute(FALSE, nullptr);
    }
    void ToggleMute() {
        BOOL mute = FALSE;
        if (m_vol && SUCCEEDED(m_vol->GetMute(&mute)))
            m_vol->SetMute(!mute, nullptr);
    }

   private:
    IAudioEndpointVolume* m_vol = nullptr;
} g_audio;

void ReadSystem(State& st) {
    GetLocalTime(&st.now);

    static ULONGLONG lastIdle, lastTotal;
    FILETIME idle, kernel, user;
    if (GetSystemTimes(&idle, &kernel, &user)) {
        auto u64 = [](FILETIME f) {
            return ((ULONGLONG)f.dwHighDateTime << 32) | f.dwLowDateTime;
        };
        ULONGLONG i = u64(idle), t = u64(kernel) + u64(user);
        if (lastTotal && t > lastTotal) {
            st.cpu = std::clamp(
                (int)(100 - (i - lastIdle) * 100 / (t - lastTotal)), 0, 100);
        }
        lastIdle = i;
        lastTotal = t;
    }

    MEMORYSTATUSEX mem{sizeof(mem)};
    if (GlobalMemoryStatusEx(&mem)) {
        st.ram = (int)mem.dwMemoryLoad;
        st.ramTotalMb = (int)(mem.ullTotalPhys >> 20);
        st.ramUsedMb = (int)((mem.ullTotalPhys - mem.ullAvailPhys) >> 20);
    }

    WCHAR win[MAX_PATH] = L"C:\\";
    GetWindowsDirectoryW(win, ARRAYSIZE(win));
    win[3] = 0;
    ULARGE_INTEGER avail, total;
    if (GetDiskFreeSpaceExW(win, &avail, &total, nullptr) && total.QuadPart) {
        st.disk = 100 - (int)(avail.QuadPart * 100 / total.QuadPart);
        st.freeGb = (int)(avail.QuadPart >> 30);
    }

    SYSTEM_POWER_STATUS ps;
    st.battery = GetSystemPowerStatus(&ps) && !(ps.BatteryFlag & 128) &&
                         ps.BatteryLifePercent <= 100
                     ? ps.BatteryLifePercent
                     : -1;
    st.binItems = g_binItems;
    st.gpu = g_gpu;
    st.netDown = g_netDown;
    st.netUp = g_netUp;
    PERFORMANCE_INFORMATION perf{sizeof(perf)};
    if (GetPerformanceInfo(&perf, sizeof(perf))) {
        st.processes = (int)perf.ProcessCount;
    }
    st.cpuHist[st.histPos] = st.cpu;
    st.gpuHist[st.histPos] = std::max(0, st.gpu);
    st.histPos = (st.histPos + 1) % kHistory;
    st.upMinutes = GetTickCount64() / 60000;
}

void LoadSettings() {
    g_s.taskbarContainers = GetStr(L"taskbarContainers") != L"off";
    g_s.shipName = GetStr(L"shipName");
    g_s.shipKanji = GetStr(L"shipKanji");
    g_s.shipClass = GetStr(L"shipClass");
    g_s.factionKanji = GetStr(L"factionKanji");
    g_s.factionName = GetStr(L"factionName");
    g_s.sortieTarget = GetStr(L"sortieTarget");
    g_s.fontText = GetStr(L"fontText");
    g_s.fontTitle = GetStr(L"fontTitle");
    WCHAR name[64];
    // Paths copied with "Copy as path" are quoted.
    auto file = [](std::wstring p) {
        std::erase(p, L'"');
        return p.empty() ? p : Expand(p.c_str());
    };
    g_s.portrait = file(GetStr(L"portrait"));
    auto folder = [&](PCWSTR setting, PCWSTR fallback) {
        std::wstring p = file(GetStr(setting));
        if (p.empty()) p = Expand(fallback);
        while (p.size() > 3 && p.back() == L'\\') p.pop_back();
        return p;
    };
    g_s.pictureFolder =
        folder(L"pictureFolder",
               L"%USERPROFILE%\\Pictures\\SakuraDesktop\\My pictures");
    g_s.backgroundFolder =
        folder(L"backgroundFolder",
               L"%USERPROFILE%\\Pictures\\SakuraDesktop\\My backgrounds");
    g_s.portraitX = std::clamp(Wh_GetIntSetting(L"portraitX"), 0, 100);
    g_s.portraitY = std::clamp(Wh_GetIntSetting(L"portraitY"), 0, 100);
    g_s.portraitZoom = std::clamp(Wh_GetIntSetting(L"portraitZoom"), 20, 800);
    auto number = [&](PCWSTR group, int i, PCWSTR f) {
        swprintf_s(name, L"%s[%d].%s", group, i, f);
        return Wh_GetIntSetting(name);
    };
    g_s.outfits.clear();
    for (int i = 0; i < kMaxOutfits; i++) {
        swprintf_s(name, L"outfits[%d].picture", i);
        Outfit o;
        o.picture = file(GetStr(name));
        if (o.picture.empty()) break;
        o.faceX = std::clamp(number(L"outfits", i, L"faceX"), 0, 100);
        o.faceY = std::clamp(number(L"outfits", i, L"faceY"), 0, 100);
        o.zoom = number(L"outfits", i, L"zoom");
        o.zoom = o.zoom ? std::clamp(o.zoom, 20, 400) : 100;
        o.offsetX = number(L"outfits", i, L"offsetX");
        o.offsetY = number(L"outfits", i, L"offsetY");
        g_s.outfits.push_back(o);
    }
    g_s.builtIn = g_s.outfits;
    g_s.gifs.clear();
    for (int i = 0; i < 8; i++) {
        swprintf_s(name, L"gifs[%d].file", i);
        GifSetting s;
        s.file = file(GetStr(name));
        if (s.file.empty()) break;
        s.x = number(L"gifs", i, L"x");
        s.y = number(L"gifs", i, L"y");
        s.width = std::clamp(number(L"gifs", i, L"width"), 8, 1920);
        s.radius = std::clamp(number(L"gifs", i, L"radius"), 0, 960);
        g_s.gifs.push_back(s);
    }
    auto field = [&](PCWSTR group, int i, PCWSTR f) {
        swprintf_s(name, L"%s[%d].%s", group, i, f);
        return GetStr(name);
    };
    std::vector<std::wstring> extra;
    for (int i = 0;; i++) {
        swprintf_s(name, L"projects[%d]", i);
        std::wstring p = GetStr(name);
        if (p.empty()) break;
        std::erase(p, L'"');
        while (p.size() > 3 && p.back() == L'\\') p.pop_back();
        extra.push_back(Expand(p.c_str()));
    }
    {
        std::lock_guard lock(g_devMutex);
        g_extraRepos = std::move(extra);
    }
    SetEvent(g_devWakeEvent);
    for (int i = 0; i < 4; i++) {
        g_s.menu[i].glyph = ParseGlyph(field(L"menu", i, L"glyph"));
        g_s.menu[i].target = field(L"menu", i, L"target");
    }
    for (int i = 0; i < 3; i++) {
        g_s.tags[i].label = field(L"tags", i, L"label");
        g_s.tags[i].target = field(L"tags", i, L"target");
    }
}

////////////////////////////////////////////////////////////////////////////////
// Drawing helpers. Everything is laid out on a virtual 1920x1080 page.

constexpr float kW = 1920, kH = 1080;

const Color kInk(255, 40, 26, 32);
const Color kWhite(255, 255, 255, 255);

Color Alpha(Color c, int a) {
    return Color((BYTE)a, c.GetR(), c.GetG(), c.GetB());
}

Color Mix(Color a, Color b, float t) {
    auto m = [t](int x, int y) { return (BYTE)(x + (y - x) * t); };
    return Color(255, m(a.GetR(), b.GetR()), m(a.GetG(), b.GetG()),
                 m(a.GetB(), b.GetB()));
}

RectF Inset(RectF r, float d) {
    return RectF(r.X + d, r.Y + d, r.Width - 2 * d, r.Height - 2 * d);
}

void RoundPath(GraphicsPath& p, RectF r, float rad) {
    float d = std::min({rad * 2, r.Width, r.Height});
    p.Reset();
    if (d < 0.5f) {
        p.AddRectangle(r);
        return;
    }
    p.AddArc(r.X, r.Y, d, d, 180, 90);
    p.AddArc(r.GetRight() - d, r.Y, d, d, 270, 90);
    p.AddArc(r.GetRight() - d, r.GetBottom() - d, d, d, 0, 90);
    p.AddArc(r.X, r.GetBottom() - d, d, d, 90, 90);
    p.CloseFigure();
}

void FillRound(Graphics& g, RectF r, float rad, Color c) {
    if (r.Width <= 0 || r.Height <= 0) return;
    GraphicsPath p;
    RoundPath(p, r, rad);
    SolidBrush b(c);
    g.FillPath(&b, &p);
}

void Shadow(Graphics& g, RectF r, float rad, float size = 26, float dy = 10) {
    const int steps = 13;
    for (int i = 0; i < steps; i++) {
        float grow = size * (1 - 2.0f * i / steps) * 0.75f;
        RectF s = Inset(r, -grow);
        s.Y += dy;
        FillRound(g, s, std::max(2.0f, rad + grow), Color(5, 50, 6, 16));
    }
}

void FillCircle(Graphics& g, float cx, float cy, float r, Color c) {
    SolidBrush b(c);
    g.FillEllipse(&b, cx - r, cy - r, r * 2, r * 2);
}

void Line(Graphics& g, float x1, float y1, float x2, float y2, Color c,
          float w = 1.5f) {
    Pen p(c, w);
    p.SetStartCap(LineCapRound);
    p.SetEndCap(LineCapRound);
    g.DrawLine(&p, x1, y1, x2, y2);
}

void Poly(Graphics& g, std::initializer_list<PointF> pts, Color c) {
    SolidBrush b(c);
    g.FillPolygon(&b, pts.begin(), (INT)pts.size());
}

enum FontKind { kText, kTextBold, kTitle, kIcon, kMono };

// Font families are expensive to look up, so resolve them once per reload.
struct Fonts {
    std::unique_ptr<FontFamily> text, title, icon, mono;
} g_fonts;

void LoadFonts() {
    auto pick = [](std::initializer_list<PCWSTR> names) {
        for (PCWSTR n : names) {
            if (!*n) continue;
            auto f = std::make_unique<FontFamily>(n);
            if (f->IsAvailable()) return f;
        }
        return std::unique_ptr<FontFamily>(
            FontFamily::GenericSansSerif()->Clone());
    };
    g_fonts.text = pick({g_s.fontText.c_str(), L"Segoe UI"});
    g_fonts.title = pick({g_s.fontTitle.c_str(), g_s.fontText.c_str(),
                          L"Segoe UI Black", L"Segoe UI"});
    g_fonts.mono = pick({L"Cascadia Mono", L"Consolas"});
    g_fonts.icon = pick({L"Segoe Fluent Icons", L"Segoe MDL2 Assets"});
}

std::unique_ptr<Font> MakeFont(FontKind kind, float size) {
    const FontFamily* fam = kind == kTitle  ? g_fonts.title.get()
                            : kind == kIcon ? g_fonts.icon.get()
                            : kind == kMono ? g_fonts.mono.get()
                                            : g_fonts.text.get();
    int style = kind == kTextBold ? FontStyleBold : FontStyleRegular;
    if (!fam->IsStyleAvailable(style)) {
        style = style == FontStyleBold ? FontStyleRegular : FontStyleBold;
    }
    return std::make_unique<Font>(fam, size, style, UnitPixel);
}

float TextWidth(Graphics& g, const std::wstring& s, FontKind kind, float size) {
    auto font = MakeFont(kind, size);
    StringFormat fmt(StringFormat::GenericTypographic());
    fmt.SetFormatFlags(fmt.GetFormatFlags() |
                       StringFormatFlagsMeasureTrailingSpaces);
    RectF out;
    g.MeasureString(s.c_str(), (INT)s.size(), font.get(), PointF(0, 0), &fmt,
                    &out);
    return out.Width;
}

// Single line, vertically centered in the rectangle, ellipsized. If minSize is
// given, the text shrinks to that size before it's cut off.
void Text(Graphics& g, std::wstring s, RectF r, FontKind kind, float size,
          Color c, StringAlignment align = StringAlignmentNear,
          float minSize = 0) {
    // GDI+ shows emoji as empty boxes, so leave them out.
    std::erase_if(s, [](wchar_t ch) {
        return IS_SURROGATE(ch) || ch == 0xFE0F || ch == 0x200D;
    });
    if (s.empty()) return;
    if (minSize > 0) {
        float w = TextWidth(g, s, kind, size) + 2;
        if (w > r.Width) size = std::max(minSize, size * r.Width / w);
    }
    auto font = MakeFont(kind, size);
    StringFormat fmt(StringFormat::GenericTypographic());
    fmt.SetFormatFlags(StringFormatFlagsNoWrap | StringFormatFlagsNoClip);
    fmt.SetTrimming(StringTrimmingEllipsisCharacter);
    fmt.SetAlignment(align);
    fmt.SetLineAlignment(StringAlignmentCenter);
    SolidBrush b(c);
    g.DrawString(s.c_str(), (INT)s.size(), font.get(), r, &fmt, &b);
}

void Icon(Graphics& g, const std::wstring& glyph, RectF r, float size,
          Color c) {
    Text(g, glyph, r, kIcon, size, c, StringAlignmentCenter);
}

void SetupGraphics(Graphics& g, const Matrix& m) {
    g.SetSmoothingMode(SmoothingModeAntiAlias);
    g.SetPixelOffsetMode(PixelOffsetModeHalf);
    g.SetInterpolationMode(InterpolationModeHighQualityBicubic);
    g.SetTextRenderingHint(TextRenderingHintAntiAlias);
    g.SetTransform(&m);
}

std::wstring Format(PCWSTR f, ...) {
    WCHAR buf[256];
    va_list a;
    va_start(a, f);
    _vsnwprintf_s(buf, ARRAYSIZE(buf), _TRUNCATE, f, a);
    va_end(a);
    return buf;
}

std::wstring DateText(const SYSTEMTIME& t, PCWSTR f) {
    WCHAR buf[80] = L"";
    GetDateFormatEx(LOCALE_NAME_USER_DEFAULT, 0, &t, f, buf, ARRAYSIZE(buf),
                    nullptr);
    return buf;
}

////////////////////////////////////////////////////////////////////////////////
// Layout

const RectF rcBox(24, 20, 1872, 1040);
// Left
const RectF rcSide(40, 36, 116, 700);
const RectF rcAvatar(60, 586, 76, 76);
const RectF rcLock(72, 672, 52, 46);
const RectF rcStart(64, 752, 68, 68);
const RectF rcVolume(64, 836, 68, 208);
const RectF rcMute(64, 998, 68, 46);
// Middle
const RectF rcHero(172, 36, 1076, 1008);
const RectF rcNavL(192, 54, 186, 50);
const RectF rcNavR(1042, 54, 186, 50);
const RectF rcCounters(562, 42, 296, 48);
const RectF rcBell(810, 42, 48, 48);
const RectF rcSwatches(1180, 122, 48, 176);
const RectF rcPromo(172, 794, 300, 250);
const RectF rcTag0(192, 814, 116, 40);
const RectF rcTag1(192, 862, 96, 40);
const RectF rcTag2(300, 864, 124, 40);
const RectF rcBin(398, 808, 60, 60);
const RectF rcGlass(552, 744, 680, 284);
const RectF rcSortie(568, 908, 124, 124);
const RectF rcStats(708, 936, 506, 78);
// Right
const RectF rcSlot(1264, 36, 300, 440);
const RectF rcClock(1280, 48, 268, 72);
const RectF rcPerf(1580, 36, 300, 440);
const RectF rcDev(1264, 492, 616, 312);
const RectF rcCode(1282, 508, 64, 64);
const RectF rcOpen(1706, 518, 156, 44);
const RectF rcFleet(1264, 820, 300, 224);
const RectF rcPhoto(1276, 872, 276, 160);
const RectF rcPrev(1434, 828, 36, 36);
const RectF rcPlay(1472, 828, 36, 36);
const RectF rcNext(1510, 828, 36, 36);
const RectF rcTerm(1580, 820, 300, 224);

constexpr float kTrackTop = 862, kTrackBottom = 988;

// Four shortcuts, then VS Code, terminal and screenshot
constexpr int kSideItems = 7;
RectF MenuRect(int i) { return RectF(62, 142 + i * 60.0f, 72, 52); }
RectF MonthRect(int i) { return RectF(1282 + i * 90.0f, 126, 84, 36); }
constexpr int kOutfitSlots = 6;
int VisibleOutfits() {
    return std::min((int)g_s.outfits.size(), kOutfitSlots);
}
RectF OutfitRect(int i) { return RectF(1179, 318 + i * 56.0f, 50, 50); }
RectF SwatchRect(int i) { return RectF(1187, 130 + i * 41.0f, 34, 37); }

enum HitId {
    kHitMenu0 = 0,
    kHitTag0 = 10,
    kHitMonth0 = 20,
    kHitSwatch0 = 30,
    kHitAvatar = 40,
    kHitLock,
    kHitStart,
    kHitMute,
    kHitVolume,
    kHitNavL,
    kHitNavR,
    kHitBell,
    kHitSortie,
    kHitStats,
    kHitBin,
    kHitClock,
    kHitPrev,
    kHitPlay,
    kHitNext,
    kHitPerf,
    kHitCode,
    kHitOpen,
    kHitTerm,
    kHitOutfit0 = 100,  // One per visible slot, then the + button
    kHitHero = 120,
    kHitPlate = 121,
};

struct Hit {
    RectF r;
    int id;
};

// The first match wins, so list small targets before the cards they sit on.
const std::vector<Hit>& Hits() {
    static const std::vector<Hit> hits = [] {
        std::vector<Hit> h{
            {rcTag0, kHitTag0},     {rcTag1, kHitTag0 + 1},
            {rcTag2, kHitTag0 + 2}, {rcAvatar, kHitAvatar},
            {rcLock, kHitLock},     {rcStart, kHitStart},
            {rcMute, kHitMute},     {rcVolume, kHitVolume},
            {rcNavL, kHitNavL},     {rcNavR, kHitNavR},
            {rcBell, kHitBell},     {rcSortie, kHitSortie},
            {rcStats, kHitStats},   {rcBin, kHitBin},
            {rcClock, kHitClock},   {rcPrev, kHitPrev},
            {rcPlay, kHitPlay},     {rcNext, kHitNext},
            {rcPerf, kHitPerf},     {rcCode, kHitCode},
            {rcOpen, kHitOpen},     {rcTerm, kHitTerm},
        };
        for (int i = 0; i < kSideItems; i++)
            h.push_back({MenuRect(i), kHitMenu0 + i});
        for (int i = 0; i < 4; i++) h.push_back({SwatchRect(i), kHitSwatch0 + i});
        for (int i = 0; i <= kOutfitSlots; i++)
            h.push_back({OutfitRect(i), kHitOutfit0 + i});
        for (int i = 0; i < 3; i++) h.push_back({MonthRect(i), kHitMonth0 + i});
        // The character can be dragged where nothing else covers it.
        h.push_back({RectF(738, 758, 474, 152), kHitPlate});
        h.push_back({rcGlass, -1});
        h.push_back({rcPromo, -1});
        h.push_back({rcHero, kHitHero});
        return h;
    }();
    return hits;
}

bool HitEnabled(int id) {
    return id < kHitOutfit0 || id > kHitOutfit0 + kOutfitSlots ||
           id - kHitOutfit0 <= VisibleOutfits();
}

int HitTest(PointF p) {
    for (auto& h : Hits()) {
        if (h.r.Contains(p) && HitEnabled(h.id)) return h.id;
    }
    return -1;
}

////////////////////////////////////////////////////////////////////////////////
// Colors

const Color kCream(255, 255, 250, 246);
const Color kPanel(255, 248, 238, 233);
const Color kGold(255, 201, 162, 84);
const Color kMuted(255, 158, 140, 138);

const Color kAccents[4] = {
    Color(255, 196, 18, 48),   // Crimson
    Color(255, 52, 40, 46),    // Ink
    Color(255, 184, 138, 52),  // Gold
    Color(255, 116, 44, 190),  // Violet
};

Color Accent() { return kAccents[g_st.accent & 3]; }
Color Deep() { return Mix(Accent(), Color(255, 20, 6, 12), 0.62f); }

// Color for something clickable, lighter while the pointer is over it.
Color Hot(int id, Color c) {
    return g_st.hover == id ? Mix(c, kWhite, 0.25f) : c;
}

////////////////////////////////////////////////////////////////////////////////
// Picture

struct Picture {
    std::vector<BYTE> bits;
    std::unique_ptr<Bitmap> bmp;
    float w = 1, h = 1;
    float faceX = 0, faceY = 0;  // In picture pixels
    bool opaque = false;         // No transparent background
};

std::vector<Picture> g_outfits;  // Small versions, for the portraits
Picture g_current;               // The one on display, in full size
Picture g_portrait;
Picture g_cover;  // Album cover of the current song

struct Plate {
    std::wstring name, kanji, tag;
    int stars = 5;
};

Plate CurrentPlate();

const Picture& CurrentPicture() { return g_current; }

bool IsGif(const std::wstring& path) {
    return path.size() > 4 &&
           _wcsicmp(path.c_str() + path.size() - 4, L".gif") == 0;
}

// WIC also reads WebP, which GDI+ doesn't.
// Reads the file, or the stream if there is one.
Picture LoadPicture(const std::wstring& file, int faceX, int faceY,
                    UINT maxSize = 2400, IStream* stream = nullptr) {
    Picture pic;
    PCWSTR path = file.c_str();
    if (file.empty()) return pic;

    IWICImagingFactory* fac = nullptr;
    IWICBitmapDecoder* dec = nullptr;
    IWICBitmapFrameDecode* frame = nullptr;
    IWICBitmapScaler* scaler = nullptr;
    IWICFormatConverter* conv = nullptr;
    HRESULT hr = CoCreateInstance(CLSID_WICImagingFactory, nullptr,
                                  CLSCTX_INPROC_SERVER, IID_PPV_ARGS(&fac));
    if (SUCCEEDED(hr)) {
        hr = stream ? fac->CreateDecoderFromStream(
                          stream, nullptr, WICDecodeMetadataCacheOnDemand, &dec)
                    : fac->CreateDecoderFromFilename(
                          path, nullptr, GENERIC_READ,
                          WICDecodeMetadataCacheOnDemand, &dec);
    }
    if (SUCCEEDED(hr)) hr = dec->GetFrame(0, &frame);
    if (SUCCEEDED(hr)) hr = fac->CreateFormatConverter(&conv);
    if (SUCCEEDED(hr)) hr = fac->CreateBitmapScaler(&scaler);
    UINT w = 0, h = 0;
    if (SUCCEEDED(hr)) hr = conv->Initialize(frame, GUID_WICPixelFormat32bppPBGRA,
                              WICBitmapDitherTypeNone, nullptr, 0,
                              WICBitmapPaletteTypeCustom);
    if (SUCCEEDED(hr)) hr = conv->GetSize(&w, &h);
    if (SUCCEEDED(hr) && w && h) {
        double k = std::min(1.0, (double)maxSize / std::max(w, h));
        w = std::max(1u, (UINT)(w * k));
        h = std::max(1u, (UINT)(h * k));
        hr = scaler->Initialize(conv, w, h, WICBitmapInterpolationModeFant);
    }
    if (SUCCEEDED(hr) && w && h) {
        pic.bits.resize((size_t)w * h * 4);
        hr = scaler->CopyPixels(nullptr, w * 4, (UINT)pic.bits.size(),
                              pic.bits.data());
        if (SUCCEEDED(hr)) {
            pic.w = (float)w;
            pic.h = (float)h;
            pic.bmp = std::make_unique<Bitmap>(
                w, h, w * 4, PixelFormat32bppPARGB, pic.bits.data());
        }
    }
    if (!pic.bmp) Wh_Log(L"Couldn't load %s: %08X", path, (unsigned)hr);
    if (scaler) scaler->Release();
    if (conv) conv->Release();
    if (frame) frame->Release();
    if (dec) dec->Release();
    if (fac) fac->Release();
    if (pic.bmp) {
        auto alpha = [&](size_t x, size_t y) {
            return pic.bits[(y * w + x) * 4 + 3];
        };
        pic.opaque = alpha(0, 0) > 250 && alpha(w - 1, 0) > 250 &&
                     alpha(0, h - 1) > 250 && alpha(w - 1, h - 1) > 250;
    }
    pic.faceX = pic.w * faceX / 100;
    pic.faceY = pic.h * faceY / 100;
    return pic;
}

// Changes made on the desktop are kept per file, on top of the settings.
unsigned FileHash(const std::wstring& path) {
    std::wstring name = path.substr(path.find_last_of(L'\\') + 1);
    CharLowerBuffW(name.data(), (DWORD)name.size());
    unsigned h = 2166136261u;
    for (wchar_t c : name) h = (h ^ c) * 16777619u;
    return h;
}

std::wstring TweakName(const Outfit& o, PCWSTR what) {
    WCHAR buf[40];
    swprintf_s(buf, L"pic_%08x_%s", FileHash(o.picture), what);
    return buf;
}

struct Tweak {
    int x, y, zoom;
};

Tweak GetTweak(const Outfit& o) {
    return {Wh_GetIntValue(TweakName(o, L"x").c_str(), 0),
            Wh_GetIntValue(TweakName(o, L"y").c_str(), 0),
            std::clamp(Wh_GetIntValue(TweakName(o, L"zoom").c_str(), 100), 10,
                       1000)};
}

void SetTweak(const Outfit& o, Tweak t) {
    Wh_SetIntValue(TweakName(o, L"x").c_str(), t.x);
    Wh_SetIntValue(TweakName(o, L"y").c_str(), t.y);
    Wh_SetIntValue(TweakName(o, L"zoom").c_str(), t.zoom);
}

int FaceX(const Outfit& o) {
    return Wh_GetIntValue(TweakName(o, L"faceX").c_str(), o.faceX);
}

int FaceY(const Outfit& o) {
    return Wh_GetIntValue(TweakName(o, L"faceY").c_str(), o.faceY);
}

bool IsHidden(const Outfit& o) {
    return Wh_GetIntValue(TweakName(o, L"hidden").c_str(), 0) != 0;
}

// The name plate comes from the picture's own text if it has any, then from the
// text entered for all pictures, then from the settings.
std::wstring PlateKey(bool own, PCWSTR what) {
    if (own && g_st.outfit < (int)g_s.outfits.size()) {
        return TweakName(g_s.outfits[g_st.outfit],
                         (std::wstring(L"plate_") + what).c_str());
    }
    return std::wstring(L"plate_") + what;
}

bool HasPlate(bool own) {
    if (own && g_s.outfits.empty()) return false;
    return Wh_GetIntValue(PlateKey(own, L"set").c_str(), 0) != 0;
}

Plate CurrentPlate() {
    bool own = HasPlate(true);
    if (!own && !HasPlate(false)) {
        return {g_s.shipName, g_s.shipKanji, g_s.shipClass, 5};
    }
    auto text = [&](PCWSTR what) {
        WCHAR buf[128] = L"";
        Wh_GetStringValue(PlateKey(own, what).c_str(), buf, ARRAYSIZE(buf));
        return std::wstring(buf);
    };
    return {text(L"name"), text(L"kanji"), text(L"tag"),
            std::clamp(Wh_GetIntValue(PlateKey(own, L"stars").c_str(), 5), 0, 6)};
}

void SavePlate(bool own, const Plate& p) {
    Wh_SetStringValue(PlateKey(own, L"name").c_str(), p.name.c_str());
    Wh_SetStringValue(PlateKey(own, L"kanji").c_str(), p.kanji.c_str());
    Wh_SetStringValue(PlateKey(own, L"tag").c_str(), p.tag.c_str());
    Wh_SetIntValue(PlateKey(own, L"stars").c_str(), p.stars);
    Wh_SetIntValue(PlateKey(own, L"set").c_str(), 1);
}

ULONGLONG FolderTime() {
    WIN32_FILE_ATTRIBUTE_DATA d;
    if (!GetFileAttributesExW(g_s.pictureFolder.c_str(), GetFileExInfoStandard,
                              &d)) {
        return 0;
    }
    return ((ULONGLONG)d.ftLastWriteTime.dwHighDateTime << 32) |
           d.ftLastWriteTime.dwLowDateTime;
}

ULONGLONG g_folderTime;

// Pictures in a folder, oldest first
std::vector<std::wstring> ListPictures(const std::wstring& folder) {
    std::vector<std::wstring> out;
    WIN32_FIND_DATAW fd;
    HANDLE h = FindFirstFileW((folder + L"\\*").c_str(), &fd);
    if (h == INVALID_HANDLE_VALUE) return out;
    std::vector<std::pair<ULONGLONG, std::wstring>> files;
    do {
        PCWSTR ext = PathFindExtensionW(fd.cFileName);
        bool ok = false;
        for (PCWSTR e : {L".png", L".webp", L".jpg", L".jpeg", L".bmp"})
            ok |= _wcsicmp(ext, e) == 0;
        if (!ok || (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)) continue;
        files.push_back({((ULONGLONG)fd.ftCreationTime.dwHighDateTime << 32) |
                             fd.ftCreationTime.dwLowDateTime,
                         folder + L"\\" + fd.cFileName});
    } while (FindNextFileW(h, &fd));
    FindClose(h);
    std::sort(files.begin(), files.end());
    for (auto& f : files) out.push_back(f.second);
    return out;
}

// Adds the user's own pictures after the built-in ones, oldest first, so that
// new ones appear at the end.
void ScanPictureFolder() {
    g_s.outfits = g_s.builtIn;
    std::erase_if(g_s.outfits, IsHidden);
    g_folderTime = FolderTime();
    for (auto& f : ListPictures(g_s.pictureFolder)) {
        if (g_s.outfits.size() >= kMaxOutfits) break;
        Outfit o;
        o.picture = f;
        o.added = true;
        g_s.outfits.push_back(o);
    }
}

void LoadCurrent() {
    g_st.outfit =
        std::clamp(g_st.outfit, 0, std::max(0, (int)g_s.outfits.size() - 1));
    g_current = {};
    if (g_s.outfits.empty()) return;
    const Outfit& o = g_s.outfits[g_st.outfit];
    g_current = LoadPicture(o.picture, FaceX(o), FaceY(o));
}

void LoadPictures() {
    ScanPictureFolder();
    g_outfits.clear();
    for (auto& o : g_s.outfits) {
        g_outfits.push_back(LoadPicture(o.picture, FaceX(o), FaceY(o), 420));
    }
    LoadCurrent();
    g_portrait = IsGif(g_s.portrait)
                     ? Picture()
                     : LoadPicture(g_s.portrait, g_s.portraitX, g_s.portraitY);
}

// What's behind the panel: one of these, or the hash of a file name
constexpr int kBackSakura = 0, kBackWallpaper = 1;
Picture g_background;  // Empty for the sakura background

int BackgroundChoice() { return Wh_GetIntValue(L"background", kBackSakura); }

std::wstring BackgroundFile() {
    int choice = BackgroundChoice();
    if (choice == kBackSakura) return L"";
    if (choice == kBackWallpaper) {
        WCHAR path[MAX_PATH] = L"";
        SystemParametersInfoW(SPI_GETDESKWALLPAPER, MAX_PATH, path, 0);
        return path;
    }
    for (auto& f : ListPictures(g_s.backgroundFolder)) {
        if ((int)FileHash(f) == choice) return f;
    }
    return L"";
}

void LoadBackground() {
    g_background = {};
    std::wstring file = BackgroundFile();
    if (!file.empty()) g_background = LoadPicture(file, 50, 50, 3840);
}

constexpr int kSizes[] = {100, 90, 80, 70, 60, 50};
int PanelSize() { return std::clamp(Wh_GetIntValue(L"size", 80), 40, 100); }

struct View {
    float scale = 1, dx = 0, dy = 0;
    int w = 0, h = 0;
} g_view;

std::unique_ptr<Bitmap> g_codeIcon;

void LoadCodeIcon() {
    g_codeIcon.reset();
    std::wstring path = VsCodePath();
    HICON icon = nullptr;
    UINT id;
    if (path.empty() ||
        PrivateExtractIconsW(path.c_str(), 0, 256, 256, &icon, &id, 1, 0) != 1 ||
        !icon) {
        return;
    }
    // Bitmap::FromHICON drops the alpha channel, so copy the pixels.
    ICONINFO ii{};
    if (GetIconInfo(icon, &ii)) {
        BITMAP bm{};
        GetObjectW(ii.hbmColor, sizeof(bm), &bm);
        auto out = std::make_unique<Bitmap>(bm.bmWidth, bm.bmHeight,
                                            PixelFormat32bppARGB);
        Rect all(0, 0, bm.bmWidth, bm.bmHeight);
        BitmapData d;
        if (bm.bmWidth > 0 &&
            out->LockBits(&all, ImageLockModeWrite, PixelFormat32bppARGB, &d) ==
                Ok) {
            BITMAPINFO bi{};
            bi.bmiHeader = {sizeof(BITMAPINFOHEADER), bm.bmWidth, -bm.bmHeight,
                            1, 32, BI_RGB};
            HDC dc = GetDC(nullptr);
            int rows = GetDIBits(dc, ii.hbmColor, 0, bm.bmHeight, d.Scan0, &bi,
                                 DIB_RGB_COLORS);
            ReleaseDC(nullptr, dc);
            out->UnlockBits(&d);
            if (rows) g_codeIcon = std::move(out);
        }
        DeleteObject(ii.hbmColor);
        DeleteObject(ii.hbmMask);
    }
    DestroyIcon(icon);
}

// Three box blur passes, which come close to a Gaussian.
void Blur(Bitmap& bmp, int radius) {
    int w = bmp.GetWidth(), h = bmp.GetHeight();
    Rect all(0, 0, w, h);
    BitmapData d;
    if (bmp.LockBits(&all, ImageLockModeRead | ImageLockModeWrite,
                     PixelFormat32bppPARGB, &d) != Ok) {
        return;
    }
    std::vector<BYTE> line(std::max(w, h) * 4);
    auto pass = [&](BYTE* p, int count, int stride) {
        for (int i = 0; i < count; i++) memcpy(&line[i * 4], p + i * stride, 4);
        for (int c = 0; c < 4; c++) {
            auto at = [&](int i) {
                return (int)line[std::clamp(i, 0, count - 1) * 4 + c];
            };
            int sum = 0, n = radius * 2 + 1;
            for (int i = -radius; i <= radius; i++) sum += at(i);
            for (int i = 0; i < count; i++) {
                p[i * stride + c] = (BYTE)(sum / n);
                sum += at(i + radius + 1) - at(i - radius);
            }
        }
    };
    BYTE* base = (BYTE*)d.Scan0;
    for (int k = 0; k < 3; k++) {
        for (int y = 0; y < h; y++) pass(base + y * d.Stride, w, 4);
        for (int x = 0; x < w; x++) pass(base + x * 4, h, d.Stride);
    }
    bmp.UnlockBits(&d);
}

// Fills a shape with the character, with picture point (px, py) at (x, y).
void FillPicture(Graphics& g, const Picture& pic, GraphicsPath& shape,
                 RectF box, float px, float py, float x, float y, float k) {
    if (!pic.bmp) return;
    float s = g_view.scale;
    Bitmap tmp((INT)std::ceil(box.Width * s), (INT)std::ceil(box.Height * s),
               PixelFormat32bppPARGB);
    {
        Graphics t(&tmp);
        t.SetInterpolationMode(InterpolationModeHighQualityBicubic);
        t.SetPixelOffsetMode(PixelOffsetModeHalf);
        t.ScaleTransform(s, s);
        t.DrawImage(pic.bmp.get(),
                    RectF(x - box.X - px * k, y - box.Y - py * k, pic.w * k,
                          pic.h * k));
    }
    TextureBrush b(&tmp, WrapModeClamp);
    b.TranslateTransform(box.X, box.Y);
    b.ScaleTransform(1 / s, 1 / s);
    g.FillPath(&b, &shape);
}

////////////////////////////////////////////////////////////////////////////////
// Motifs

void Petal(GraphicsPath& p, float r) {
    p.Reset();
    p.AddBezier(0.f, 0.f, -0.62f * r, -0.30f * r, -0.52f * r, -0.92f * r,
                -0.17f * r, -r);
    p.AddLine(-0.17f * r, -r, 0.f, -0.80f * r);
    p.AddLine(0.f, -0.80f * r, 0.17f * r, -r);
    p.AddBezier(0.17f * r, -r, 0.52f * r, -0.92f * r, 0.62f * r, -0.30f * r,
                0.f, 0.f);
    p.CloseFigure();
}

void OnePetal(Graphics& g, float x, float y, float r, float rot, Color c) {
    GraphicsState s = g.Save();
    g.TranslateTransform(x, y);
    g.RotateTransform(rot);
    GraphicsPath p;
    Petal(p, r);
    SolidBrush b(c);
    g.FillPath(&b, &p);
    g.Restore(s);
}

void Sakura(Graphics& g, float x, float y, float r, float rot, Color c,
            Color heart) {
    for (int i = 0; i < 5; i++) OnePetal(g, x, y, r, rot + i * 72.0f, c);
    for (int i = 0; i < 5; i++) {
        float a = (rot + i * 72 - 90) * 3.14159f / 180;
        float ex = x + std::cos(a) * r * 0.42f, ey = y + std::sin(a) * r * 0.42f;
        Line(g, x, y, ex, ey, heart, std::max(1.0f, r * 0.05f));
        FillCircle(g, ex, ey, r * 0.06f, heart);
    }
    FillCircle(g, x, y, r * 0.11f, heart);
}

// Overlapping wave pattern
void Seigaiha(Graphics& g, RectF area, float r, Color c) {
    Pen p(c, 1.6f);
    int row = 0;
    for (float y = area.Y; y < area.GetBottom() + r; y += r * 0.5f, row++) {
        for (float x = area.X + (row % 2 ? r : 0); x < area.GetRight() + r;
             x += 2 * r) {
            for (float k : {0.95f, 0.68f, 0.41f}) {
                // Only the part that the next rows leave visible
                g.DrawArc(&p, x - r * k, y - r * k, 2 * r * k, 2 * r * k,
                          k > 0.9f ? 210.f : 200.f, k > 0.9f ? 120.f : 140.f);
            }
        }
    }
}

void Slant(Graphics& g, RectF r, float skew, Color c) {
    Poly(g,
         {{r.X + skew, r.Y},
          {r.GetRight(), r.Y},
          {r.GetRight() - skew, r.GetBottom()},
          {r.X, r.GetBottom()}},
         c);
}

// Rounds the outer corner that's left where a notch is cut out of a card.
void Wedge(Graphics& g, float x, float y, float dx, float dy, Color c) {
    const float k = 0.4477f;
    GraphicsPath p;
    p.AddLine(x, y, x + dx, y);
    p.AddBezier(x + dx, y, x + dx * k, y, x, y + dy * k, x, y + dy);
    p.CloseFigure();
    SolidBrush b(c);
    g.FillPath(&b, &p);
}

void Star(Graphics& g, float x, float y, float r, Color c) {
    PointF pts[10];
    for (int i = 0; i < 10; i++) {
        float a = (i * 36 - 90) * 3.14159f / 180, q = i % 2 ? r * 0.45f : r;
        pts[i] = PointF(x + std::cos(a) * q, y + std::sin(a) * q);
    }
    SolidBrush b(c);
    g.FillPolygon(&b, pts, 10);
}

void RedButton(Graphics& g, RectF r, int id) {
    float cx = r.X + r.Width / 2, cy = r.Y + r.Height / 2, rad = r.Width / 2;
    FillCircle(g, cx, cy, rad, Hot(id, Accent()));
    Pen ring(kGold, 2);
    float in = rad - 6;
    g.DrawEllipse(&ring, cx - in, cy - in, in * 2, in * 2);
}

////////////////////////////////////////////////////////////////////////////////
// Background layer: everything that only changes with the settings

struct PicturePlace {
    float x, y, k;  // Top left corner and scale on the page
};

int g_dragX, g_dragY;   // Movement that isn't saved yet
bool g_hideCharacter;  // While drawing the base for quick previews

PicturePlace PlacePicture() {
    const Picture& pic = CurrentPicture();
    const Outfit& o = g_s.outfits[g_st.outfit];
    Tweak t = GetTweak(o);
    float zoom = o.zoom / 100.0f * t.zoom / 100.0f;
    float dx = (float)(o.offsetX + t.x + g_dragX);
    float dy = (float)(o.offsetY + t.y + g_dragY);
    if (pic.opaque) {
        // Fills the card, centered
        float k = std::max(rcHero.Width / pic.w, rcHero.Height / pic.h) * zoom;
        return {rcHero.X + (rcHero.Width - pic.w * k) / 2 + dx,
                rcHero.Y + (rcHero.Height - pic.h * k) / 2 + dy, k};
    }
    float k = std::min(1130 / pic.h, 1500 / pic.w) * zoom;
    return {742 - pic.w / 2 * k + dx, 52 + dy, k};
}

void DrawHero(Graphics& g) {
    Color acc = Accent();
    GraphicsPath hero;
    RoundPath(hero, rcHero, 48);

    LinearGradientBrush bg(PointF(172, 36), PointF(1248, 1044),
                           Mix(acc, kWhite, 0.10f), Deep());
    g.FillPath(&bg, &hero);

    GraphicsState st = g.Save();
    g.SetClip(&hero);
    Seigaiha(g, RectF(172, 620, 1076, 440), 46, Color(46, 255, 214, 150));

    // Rising sun
    const float sx = 716, sy = 430;
    FillCircle(g, sx, sy, 372, Color(255, 252, 238, 228));
    FillCircle(g, sx, sy, 346, Mix(acc, kWhite, 0.06f));
    Pen gold(kGold, 3);
    g.DrawEllipse(&gold, sx - 388, sy - 388, 776.f, 776.f);

    // Faction name, set vertically
    float y = 128;
    for (wchar_t ch : g_s.factionKanji.substr(0, 3)) {
        Text(g, std::wstring(1, ch), RectF(192, y, 160, 150), kTitle, 136,
             Color(235, 255, 246, 238), StringAlignmentCenter);
        y += 150;
    }
    Slant(g, RectF(194, y + 12, 156, 7), 5, kGold);
    Text(g, g_s.factionName, RectF(194, y + 28, 230, 26), kTextBold, 17,
         Color(240, 255, 246, 238), StringAlignmentNear, 10);

    // Diagonal deck markings
    for (int i = 0; i < 6; i++) {
        Slant(g, RectF(1086 + i * 24.0f, 694, 26, 16), 12,
              Color(200, 201, 162, 84));
    }

    struct { float x, y, r, rot; } petals[] = {
        {400, 190, 26, 40},  {420, 560, 20, 120}, {1050, 170, 24, 200},
        {1206, 420, 28, 75}, {1130, 560, 18, 300}, {470, 86, 18, 250},
        {930, 70, 16, 20},   {250, 640, 22, 160},  {500, 380, 15, 330}};
    for (auto& p : petals) {
        OnePetal(g, p.x, p.y, p.r, p.rot, Color(235, 255, 196, 208));
    }
    Sakura(g, 1138, 164, 38, 12, Color(255, 255, 206, 216), acc);
    Sakura(g, 1110, 226, 22, 50, Color(255, 255, 226, 230), acc);
    g.Restore(st);

    // Character
    const Picture& pic = CurrentPicture();
    if (pic.bmp && !g_hideCharacter) {
        PicturePlace at = PlacePicture();
        FillPicture(g, pic, hero, rcHero, 0, 0, at.x, at.y, at.k);
    }

    // Notch for the counters
    GraphicsPath notch;
    notch.AddLine(484.f, 34.f, 484.f, 36.f);
    notch.AddBezier(484.f, 36.f, 530.f, 36.f, 522.f, 100.f, 574.f, 100.f);
    notch.AddLine(574.f, 100.f, 846.f, 100.f);
    notch.AddBezier(846.f, 100.f, 898.f, 100.f, 890.f, 36.f, 936.f, 36.f);
    notch.AddLine(936.f, 36.f, 936.f, 34.f);
    notch.CloseFigure();
    SolidBrush cream(kCream);
    g.FillPath(&cream, &notch);

    // Notch for the recycle bin card
    FillRound(g, RectF(162, 778, 326, 276), 50, kCream);
    g.FillRectangle(&cream, RectF(162, 778, 60, 276));
    g.FillRectangle(&cream, RectF(162, 994, 326, 60));
    Wedge(g, 171, 779, 46, -46, kCream);
    Wedge(g, 487, 1045, 46, -46, kCream);
}

void DrawSakuraBackground(Graphics& g, RectF page) {
    Color acc = Accent(), deep = Deep();
    {
        LinearGradientBrush b(PointF(page.X, page.Y - 1),
                              PointF(page.GetRight(), page.GetBottom() + 1),
                              Mix(acc, kWhite, 0.12f), deep);
        g.FillRectangle(&b, page);
    }
    // Out-of-focus close-up of the character behind everything
    const Picture& pic = CurrentPicture();
    if (pic.bmp) {
        const int q = 6;
        Bitmap small((INT)(page.Width / q) + 1, (INT)(page.Height / q) + 1,
                     PixelFormat32bppPARGB);
        {
            Graphics t(&small);
            t.SetInterpolationMode(InterpolationModeHighQualityBicubic);
            float k = 2600 / pic.w / q;
            t.DrawImage(pic.bmp.get(),
                        RectF(page.Width / q * 0.5f -
                                  pic.faceX * k,
                              page.Height / q * 0.34f -
                                  pic.faceY * k,
                              pic.w * k, pic.h * k));
        }
        Blur(small, 7);
        g.DrawImage(&small, RectF(page.X, page.Y, (REAL)small.GetWidth() * q,
                                  (REAL)small.GetHeight() * q));
        SolidBrush veil(Alpha(Mix(acc, deep, 0.45f), 120));
        g.FillRectangle(&veil, page);
    }
    Seigaiha(g, RectF(page.X, 900, page.Width, page.GetBottom() - 900), 58,
             Color(34, 255, 220, 170));
    Sakura(g, 78, 520, 92, 18, Color(60, 255, 214, 222), Color(60, 255, 240, 230));
    Sakura(g, 1858, 300, 116, 40, Color(56, 255, 214, 222), Color(60, 255, 240, 230));
    struct { float x, y, r, rot; } petals[] = {
        {96, 200, 22, 30},   {60, 760, 28, 140},  {120, 930, 18, 220},
        {520, 52, 18, 80},   {1240, 40, 24, 310}, {1836, 620, 26, 170},
        {1812, 850, 18, 60}, {1300, 1010, 20, 20}, {560, 1004, 24, 200},
        {940, 36, 14, 130}};
    for (auto& p : petals) {
        OnePetal(g, p.x, p.y, p.r, p.rot, Color(200, 255, 200, 210));
    }
}

void DrawBackdrop(Graphics& g, Bitmap* target, RectF page) {
    Color acc = Accent(), deep = Deep();
    const Picture& pic = CurrentPicture();
    if (g_background.bmp) {
        // Fills the screen, centered
        const Picture& b = g_background;
        float k = std::max(page.Width / b.w, page.Height / b.h);
        SolidBrush under(deep);
        g.FillRectangle(&under, page);
        ImageAttributes edge;
        edge.SetWrapMode(WrapModeTileFlipXY);  // No soft border
        g.DrawImage(b.bmp.get(),
                    RectF(page.X + (page.Width - b.w * k) / 2,
                          page.Y + (page.Height - b.h * k) / 2, b.w * k, b.h * k),
                    0, 0, b.w, b.h, UnitPixel, &edge);
    } else {
        DrawSakuraBackground(g, page);
    }

    // Main container
    Shadow(g, rcBox, 58, 34, 8);
    FillRound(g, rcBox, 60, kCream);
    Pen edge(Color(150, 201, 162, 84), 1.5f);
    GraphicsPath box;
    RoundPath(box, Inset(rcBox, 5), 55);
    g.DrawPath(&edge, &box);

    // Sidebar
    FillRound(g, rcSide, 46, kPanel);
    Sakura(g, 98, 92, 33, 0, acc, kGold);
    Line(g, 76, 572, 120, 572, Color(255, 228, 208, 200), 2);
    FillCircle(g, 98, 624, 38, kGold);
    FillCircle(g, 98, 624, 35, Mix(acc, kWhite, 0.25f));
    {
        GraphicsPath c;
        c.AddEllipse(63.f, 589.f, 70.f, 70.f);
        FillPicture(g, pic, c, RectF(63, 589, 70, 70), pic.faceX, pic.faceY, 98,
                    625, 262 / pic.w);
    }
    FillRound(g, rcVolume, 34, kPanel);

    DrawHero(g);
    FillRound(g, rcPromo, 44, kPanel);

    // Frosted title card
    g.Flush(FlushIntentionSync);
    {
        const int q = 4;
        float s = g_view.scale;
        Bitmap small((INT)(rcGlass.Width * s / q), (INT)(rcGlass.Height * s / q),
                     PixelFormat32bppPARGB);
        {
            Graphics t(&small);
            t.SetInterpolationMode(InterpolationModeHighQualityBilinear);
            t.DrawImage(target,
                        RectF(0, 0, (REAL)small.GetWidth(),
                              (REAL)small.GetHeight()),
                        rcGlass.X * s + g_view.dx, rcGlass.Y * s + g_view.dy,
                        rcGlass.Width * s, rcGlass.Height * s, UnitPixel);
        }
        Blur(small, 6);
        Shadow(g, rcGlass, 48, 30, 12);
        TextureBrush b(&small, WrapModeTileFlipXY);
        b.TranslateTransform(rcGlass.X, rcGlass.Y);
        b.ScaleTransform(rcGlass.Width / small.GetWidth(),
                         rcGlass.Height / small.GetHeight());
        GraphicsPath p;
        RoundPath(p, rcGlass, 48);
        g.FillPath(&b, &p);
        SolidBrush frost(Color(176, 255, 247, 243));
        g.FillPath(&frost, &p);
        Pen rim(Color(210, 255, 255, 255), 2);
        g.DrawPath(&rim, &p);
    }

    // Name plate, slanted like a ship banner
    {
        Plate plate = CurrentPlate();
        GraphicsState st = g.Save();
        Matrix shear(1, 0, -0.18f, 1, 0.18f * 842, 0);
        g.MultiplyTransform(&shear);
        Text(g, plate.name, RectF(744, 762, 452, 74), kTitle, 62, kInk,
             StringAlignmentNear, 26);
        Text(g, plate.kanji, RectF(744, 840, 200, 70), kTitle, 56, acc,
             StringAlignmentNear, 24);
        g.Restore(st);
        float x = 744;
        if (!plate.kanji.empty()) {
            x = 760 +
                std::min(200.0f, TextWidth(g, plate.kanji, kTitle, 56));
        }
        if (!plate.tag.empty()) {
            float w = std::clamp(TextWidth(g, plate.tag, kTextBold, 18) + 32,
                                 66.0f, 130.0f);
            Slant(g, RectF(x, 854, w, 32), 9, kInk);
            Text(g, plate.tag, RectF(x, 854, w, 32), kTextBold, 18, kWhite,
                 StringAlignmentCenter, 10);
            x += w + 17;
        }
        // Closer together if there's little room left
        float step = std::min(31.0f, (1196 - x - 26) / std::max(1, plate.stars - 1));
        for (int i = 0; i < plate.stars; i++) {
            Star(g, x + 13 + i * step, 870, 13, kGold);
        }
        Slant(g, RectF(738, 914, 474, 3), 3, kGold);
    }
    FillRound(g, rcStats, 38, kCream);

    // Right column
    for (auto& r : {rcSlot, rcPerf, rcDev, rcFleet}) FillRound(g, r, 40, kPanel);
    FillRound(g, rcTerm, 40, kInk);
    {
        GraphicsPath p;
        RoundPath(p, rcPhoto, 30);
        LinearGradientBrush b(rcPhoto, Mix(acc, kWhite, 0.25f), deep,
                              LinearGradientModeForwardDiagonal);
        g.FillPath(&b, &p);
        GraphicsState st = g.Save();
        g.SetClip(&p);
        Seigaiha(g, rcPhoto, 30, Color(60, 255, 220, 170));
        Sakura(g, 1520, 902, 30, 20, Color(230, 255, 206, 216), acc);
        g.Restore(st);
        bool own = g_portrait.bmp != nullptr;
        const Picture& photo = own ? g_portrait : pic;
        if (!IsGif(g_s.portrait)) {
            FillPicture(g, photo, p, rcPhoto, photo.faceX, photo.faceY, 1414,
                        own ? 918 : 914,
                        (own ? 2.76f * g_s.portraitZoom : 480) / photo.w);
        }
    }
    Text(g, L"Now playing", RectF(1286, 828, 146, 36), kTextBold, 19, kInk,
         StringAlignmentNear, 14);
}

////////////////////////////////////////////////////////////////////////////////
// Cards that never change between reloads

// Fills the photo on the Now playing card.
void DrawCover(Graphics& g) {
    const Picture& c = g_cover;
    if (!c.bmp) return;
    float k = std::max(rcPhoto.Width / c.w, rcPhoto.Height / c.h);
    float h = c.h * k;
    // Center square covers in the part that the song title leaves free.
    float middle = rcPhoto.Y + rcPhoto.Height / 2 - (c.w < c.h * 1.2f ? 30 : 0);
    middle = std::clamp(middle, rcPhoto.GetBottom() - h / 2, rcPhoto.Y + h / 2);
    GraphicsPath p;
    RoundPath(p, rcPhoto, 30);
    FillPicture(g, c, p, rcPhoto, c.w / 2, c.h / 2, rcPhoto.X + rcPhoto.Width / 2,
                middle, k);
}

void DrawStatic(Graphics& g) {
    // Clicks go through fully transparent pixels, so back every target with a
    // nearly invisible fill.
    // The whole panel takes clicks; around it they reach the desktop.
    FillRound(g, rcBox, 60, Color(1, 0, 0, 0));
    SolidBrush b(Color(1, 0, 0, 0));
    for (auto& h : Hits()) {
        if (HitEnabled(h.id)) g.FillRectangle(&b, h.r);
    }

    DrawCover(g);

    // Outfit portraits
    int n = VisibleOutfits();
    g_st.outfitScroll = std::clamp(g_st.outfitScroll, 0,
                                   (int)g_s.outfits.size() - n);
    FillRound(g, RectF(1174, 312, 60, (n + 1) * 56.0f + 6), 30,
              Color(225, 255, 250, 246));
    for (int i = 0; i < n; i++) {
        RectF r = Inset(OutfitRect(i), 3);
        FillCircle(g, r.X + 22, r.Y + 22, 22, Color(255, 244, 206, 208));
        GraphicsPath c;
        c.AddEllipse(r);
        const Picture& o = g_outfits[g_st.outfitScroll + i];
        FillPicture(g, o, c, r, o.faceX, o.faceY, r.X + 22, r.Y + 23,
                    165 / o.w);
    }
}

////////////////////////////////////////////////////////////////////////////////
// Live content

std::wstring Uptime() {
    ULONGLONG m = g_st.upMinutes;
    return m >= 1440 ? Format(L"%dd %dh", (int)(m / 1440), (int)(m / 60 % 24))
                     : Format(L"%dh %dm", (int)(m / 60), (int)(m % 60));
}

void DrawCalendar(Graphics& g) {
    // Work in months since year 0 to step across year ends.
    int shown = g_st.now.wYear * 12 + g_st.now.wMonth - 1 + g_st.monthOffset;
    auto first = [](int months) {
        SYSTEMTIME t{};
        t.wYear = (WORD)(months / 12);
        t.wMonth = (WORD)(months % 12 + 1);
        t.wDay = 1;
        FILETIME f;
        SystemTimeToFileTime(&t, &f);
        FileTimeToSystemTime(&f, &t);  // Fills in the day of the week
        return t;
    };
    for (int i = 0; i < 3; i++) {
        RectF r = MonthRect(i);
        bool on = i == 1;
        FillRound(g, r, 18, Hot(kHitMonth0 + i, on ? kInk : kCream));
        if (!on) {
            Pen p(Color(255, 222, 204, 198), 1.5f);
            GraphicsPath o;
            RoundPath(o, r, 18);
            g.DrawPath(&p, &o);
        }
        Text(g, DateText(first(shown + i - 1), L"MMM"), r, kTextBold, 15,
             on ? kWhite : kInk, StringAlignmentCenter);
    }

    SYSTEMTIME a = first(shown);
    bool leap = (a.wYear % 4 == 0 && a.wYear % 100) || a.wYear % 400 == 0;
    const int len[] = {31, leap ? 29 : 28, 31, 30, 31, 30,
                       31, 31, 30, 31, 30, 31};
    int days = len[a.wMonth - 1];
    DWORD firstDay = 6;  // 0 is Monday
    GetLocaleInfoEx(LOCALE_NAME_USER_DEFAULT,
                    LOCALE_IFIRSTDAYOFWEEK | LOCALE_RETURN_NUMBER,
                    (LPWSTR)&firstDay, sizeof(firstDay) / sizeof(WCHAR));
    int weekStart = (firstDay + 1) % 7;  // 0 is Sunday
    const float x0 = 1284, y0 = 206, step = 38;
    for (int c = 0; c < 7; c++) {
        int dow = (weekStart + c) % 7;
        Text(g, std::wstring(1, L"SMTWTFS"[dow]), RectF(x0 + c * step, 174, 34, 24),
             kTextBold, 13, dow == 0 ? Accent() : kMuted, StringAlignmentCenter);
    }
    int lead = (a.wDayOfWeek - weekStart + 7) % 7;
    for (int d = 1; d <= days; d++) {
        int cell = lead + d - 1, dow = (weekStart + cell % 7) % 7;
        RectF r(x0 + cell % 7 * step, y0 + cell / 7 * 42.0f, 34, 37);
        bool today = g_st.monthOffset == 0 && d == g_st.now.wDay;
        bool past = g_st.monthOffset < 0 ||
                    (g_st.monthOffset == 0 && d < g_st.now.wDay);
        FillRound(g, r, 11,
                  today  ? Accent()
                  : past ? Color(255, 242, 229, 224)
                         : Color(255, 236, 211, 208));
        if (today) {
            Pen p(kGold, 2);
            GraphicsPath o;
            RoundPath(o, Inset(r, 2.5f), 9);
            g.DrawPath(&p, &o);
        }
        Text(g, Format(L"%d", d), r, today ? kTextBold : kText, 14,
             today            ? kWhite
             : past           ? Color(255, 190, 170, 166)
             : dow == 0       ? Accent()
                              : kInk,
             StringAlignmentCenter);
    }
}

void DrawTag(Graphics& g, RectF r, int i, float rot) {
    GraphicsState st = g.Save();
    g.TranslateTransform(r.X + r.Width / 2, r.Y + r.Height / 2);
    g.RotateTransform(rot);
    RectF q(-r.Width / 2, -r.Height / 2, r.Width, r.Height);
    FillRound(g, q, 20, g_st.hover == kHitTag0 + i ? Color(255, 255, 214, 218)
                                                   : kCream);
    Text(g, g_s.tags[i].label, Inset(q, 9), kTextBold, 15, kInk,
         StringAlignmentCenter, 10);
    g.Restore(st);
}

void DrawChip(Graphics& g, RectF r, const std::wstring& s, PCWSTR glyph) {
    FillRound(g, r, r.Height / 2, Color(238, 255, 250, 246));
    FillCircle(g, r.X + 16, r.Y + 16, 12, Accent());
    Icon(g, glyph, RectF(r.X + 4, r.Y + 4, 24, 24), 12, kWhite);
    Text(g, s, RectF(r.X + 35, r.Y, r.Width - 46, r.Height), kTextBold, 13,
         kInk);
}

std::wstring Speed(ULONGLONG bytes) {
    double kb = bytes / 1024.0;
    if (kb < 1000) return Format(L"%.0f KB/s", kb);
    return Format(kb < 10240 ? L"%.1f MB/s" : L"%.0f MB/s", kb / 1024);
}

// The program's own icon, or a glyph if it isn't installed
void AppIcon(Graphics& g, RectF r, PCWSTR fallback, Color c) {
    if (g_codeIcon) {
        g.DrawImage(g_codeIcon.get(), r);
    } else {
        Icon(g, fallback, r, r.Height * 0.7f, c);
    }
}

void Gauge(Graphics& g, float cx, float cy, float r, int value, PCWSTR name,
           Color c) {
    Pen track(Color(255, 238, 218, 212), 10), arc(c, 10);
    arc.SetStartCap(LineCapRound);
    arc.SetEndCap(LineCapRound);
    g.DrawEllipse(&track, cx - r, cy - r, r * 2, r * 2);
    if (value > 0) {
        g.DrawArc(&arc, cx - r, cy - r, r * 2, r * 2, -90,
                  std::min(359.9f, 3.6f * value));
    }
    Text(g, value < 0 ? L"n/a" : Format(L"%d%%", value),
         RectF(cx - r, cy - 24, r * 2, 32), kTextBold, 24, kInk,
         StringAlignmentCenter);
    Text(g, name, RectF(cx - r, cy + 8, r * 2, 20), kTextBold, 13, kMuted,
         StringAlignmentCenter);
}

void Meter(Graphics& g, float y, PCWSTR name, const std::wstring& value,
           int percent, Color c) {
    Text(g, name, RectF(1602, y, 90, 24), kTextBold, 15, kInk);
    Text(g, value, RectF(1690, y, 168, 24), kText, 14, kMuted,
         StringAlignmentFar, 10);
    FillRound(g, RectF(1602, y + 27, 256, 9), 4.5f, Color(255, 238, 218, 212));
    FillRound(g, RectF(1602, y + 27, std::max(9.0f, 2.56f * percent), 9), 4.5f,
              c);
}

bool g_pickFace;  // The next click on the character sets the face

void DrawPerf(Graphics& g) {
    Color acc = Accent();
    bool hot = g_st.hover == kHitPerf;
    Text(g, L"Performance", RectF(1602, 52, 200, 34), kTextBold, 21,
         hot ? acc : kInk);
    Icon(g, L"\uE9D9", RectF(1826, 52, 34, 34), 20, acc);
    Gauge(g, 1660, 158, 54, g_st.cpu, L"CPU", acc);
    Gauge(g, 1800, 158, 54, g_st.gpu, L"GPU", kGold);
    Meter(g, 230, L"Memory",
          Format(L"%.1f / %.1f GB", g_st.ramUsedMb / 1024.0,
                 g_st.ramTotalMb / 1024.0),
          g_st.ram, acc);
    Meter(g, 280, g_st.battery >= 0 ? L"Battery" : L"Drive",
          g_st.battery >= 0 ? Format(L"%d%%", g_st.battery)
                            : Format(L"%d GB free", g_st.freeGb),
          g_st.battery >= 0 ? g_st.battery : g_st.disk, kGold);

    // Last minute of CPU and GPU load
    RectF box(1602, 338, 256, 96);
    FillRound(g, box, 14, kCream);
    for (int i = 1; i < 4; i++) {
        Line(g, box.X + 10, box.Y + i * 24, box.GetRight() - 10, box.Y + i * 24,
             Color(255, 243, 228, 222), 1);
    }
    auto plot = [&](const int* v, Color c, bool fill) {
        std::vector<PointF> pts;
        for (int i = 0; i < kHistory; i++) {
            float value = (float)std::max(0, v[(g_st.histPos + i) % kHistory]);
            pts.push_back(PointF(box.X + 8 + i * (box.Width - 16) / (kHistory - 1),
                                 box.GetBottom() - 8 -
                                     value * (box.Height - 16) / 100));
        }
        if (fill) {
            std::vector<PointF> area = pts;
            area.push_back(PointF(pts.back().X, box.GetBottom() - 8));
            area.push_back(PointF(pts.front().X, box.GetBottom() - 8));
            SolidBrush b(Alpha(c, 40));
            g.FillPolygon(&b, area.data(), (INT)area.size());
        }
        Pen p(c, 2.2f);
        p.SetLineJoin(LineJoinRound);
        g.DrawLines(&p, pts.data(), (INT)pts.size());
    };
    plot(g_st.gpuHist, kGold, false);
    plot(g_st.cpuHist, acc, true);
    Text(g, L"Last 60 seconds", RectF(1602, 438, 256, 22), kText, 12, kMuted,
         StringAlignmentCenter);
}

void DrawDev(Graphics& g) {
    Color acc = Accent();
    const DevInfo& d = g_st.dev;
    FillRound(g, rcCode, 18, g_st.hover == kHitCode ? Color(255, 255, 224, 224)
                                                    : kCream);
    AppIcon(g, Inset(rcCode, 11), L"\uE943", acc);
    Text(g, L"Development", RectF(1360, 508, 330, 34), kTextBold, 23, kInk);
    std::wstring sub = d.name.empty() ? L"Open a folder in VS Code to start"
                       : d.git        ? d.name + L"  /  " + d.branch
                                      : d.name + L"  /  no Git yet";
    Text(g, sub, RectF(1361, 541, 336, 26), kText, 15, kMuted,
         StringAlignmentNear, 11);
    FillRound(g, rcOpen, 22, Hot(kHitOpen, kInk));
    Text(g, L"Open project", RectF(1722, 518, 104, 44), kTextBold, 14, kWhite,
         StringAlignmentNear, 10);
    Icon(g, L"\uE8A7", RectF(1826, 518, 26, 44), 13, kGold);

    // Commit calendar; each column is seven days and the last one ends today
    Text(g, Format(L"Commits, last %d weeks", kHeatWeeks),
         RectF(1286, 584, 300, 22), kTextBold, 14, kInk);
    int peak = 1;
    for (int v : d.heat) peak = std::max(peak, v);
    for (int i = 0; i < kHeatWeeks * 7; i++) {
        RectF r(1286 + i / 7 * 19.0f, 612 + i % 7 * 19.0f, 16, 16);
        Color c(255, 238, 220, 214);
        if (d.heat[i]) {
            float t = std::sqrt((float)d.heat[i] / peak);
            c = Mix(Mix(acc, kWhite, 0.62f), acc, t);
        }
        FillRound(g, r, 5, c);
        if (i == kHeatWeeks * 7 - 1) {
            Pen p(kGold, 2);
            GraphicsPath o;
            RoundPath(o, r, 5);
            g.DrawPath(&p, &o);
        }
    }

    struct { PCWSTR name; int value; } nums[] = {
        {L"today", d.today}, {L"last 7 days", d.week}, {L"day streak", d.streak}};
    for (int i = 0; i < 3; i++) {
        float y = 584 + i * 56.0f;
        std::wstring v = std::to_wstring(nums[i].value);
        Text(g, v, RectF(1694, y, 74, 50), kTextBold, 34, i == 0 ? acc : kInk,
             StringAlignmentFar, 18);
        Text(g, nums[i].name, RectF(1778, y + 5, 92, 44), kText, 14, kMuted);
        if (i) Line(g, 1700, y - 3, 1858, y - 3, Color(255, 238, 220, 214));
    }

    struct { PCWSTR glyph; std::wstring text; } chips[] = {
        {L"\uE70F", d.git ? Format(L"%d changed", d.changed) : L"Not tracked"},
        {L"\uE898", Format(L"%d to push", d.ahead)},
        {L"\uE896", Format(L"%d to pull", d.behind)},
        {L"\uE8F1", Format(L"%d repos", d.repos)}};
    for (int i = 0; i < 4; i++) {
        RectF r(1284 + i * 146.0f, 756, 138, 34);
        FillRound(g, r, 17, kCream);
        Icon(g, chips[i].glyph, RectF(r.X + 8, r.Y, 26, 34), 13, acc);
        Text(g, chips[i].text, RectF(r.X + 38, r.Y, 94, 34), kTextBold, 13, kInk,
             StringAlignmentNear, 10);
    }
}

void DrawTerminal(Graphics& g) {
    const DevInfo& d = g_st.dev;
    Color dim(255, 176, 152, 154), rose(255, 255, 142, 156);
    if (g_st.hover == kHitTerm) FillRound(g, rcTerm, 40, Mix(kInk, kWhite, 0.07f));
    Color dots[] = {Mix(Accent(), kWhite, 0.15f), kGold,
                    Color(255, 255, 206, 216)};
    for (int i = 0; i < 3; i++) {
        Sakura(g, 1612 + i * 21.0f, 848, 9, 0, dots[i], kInk);
    }
    Text(g, L"Terminal", RectF(1684, 834, 120, 28), kTextBold, 15, kWhite);
    Icon(g, L"\uE756", RectF(1826, 832, 32, 32), 17, kGold);
    Line(g, 1602, 872, 1858, 872, Color(255, 78, 58, 66), 1);

    float y = 880;
    auto line = [&](const std::wstring& a, Color ca, const std::wstring& b,
                    Color cb) {
        Text(g, a, RectF(1604, y, 254, 22), kMono, 14, ca,
             StringAlignmentNear, 10.5f);
        float w = TextWidth(g, a, kMono, 14);
        if (w < 240) Text(g, b, RectF(1604 + w, y, 254 - w, 22), kMono, 14, cb);
        y += 23;
    };
    line(L"~/" + (d.name.empty() ? L"" : d.name), kGold, L"", dim);
    line(L"> ", rose, L"git status", kWhite);
    line(!d.git         ? L"not a git repository"
         : !d.changed   ? L"clean, nothing to commit"
         : d.changed == 1 ? L"1 file changed"
                          : Format(L"%d files changed", d.changed),
         dim, L"", dim);
    line(L"> ", rose, L"ps | dev", kWhite);
    line(d.processes.empty() ? L"no dev tools running" : d.processes, dim, L"",
         dim);
    line(d.ports.empty() ? L"no local servers" : L"listening ",
         dim, d.ports, Color(255, 150, 220, 170));
    Text(g, L"> ", RectF(1604, y, 30, 20), kMono, 14, rose);
    g.FillRectangle(std::make_unique<SolidBrush>(kWhite).get(),
                    RectF(1621, y + 3, 8, 15));
}

void DrawDynamic(Graphics& g) {
    Color acc = Accent();

    // Sidebar
    for (int i = 0; i < kSideItems; i++) {
        RectF r = MenuRect(i);
        bool active = i == 1;
        if (g_st.hover == kHitMenu0 + i) FillRound(g, r, 18, kCream);
        if (i == 4) {
            AppIcon(g, RectF(r.X + 20, r.Y + 10, 32, 32), L"\uE943", kInk);
            continue;
        }
        Icon(g, i < 4 ? g_s.menu[i].glyph : i == 5 ? L"\uE756" : L"\uE722", r,
             24, active ? acc : kInk);
        if (active) FillRound(g, RectF(148, r.Y + 10, 6, 32), 3, acc);
    }
    if (g_st.hover == kHitAvatar) {
        Pen p(acc, 4);
        g.DrawEllipse(&p, 59.f, 585.f, 78.f, 78.f);
    }
    if (g_st.hover == kHitLock) FillRound(g, rcLock, 16, kCream);
    Icon(g, L"\uE72E", rcLock, 21, kInk);
    FillCircle(g, 98, 786, 34, Hot(kHitStart, kPanel));
    FillCircle(g, 98, 786, 21, kInk);
    Icon(g, L"\uE80A", RectF(77, 765, 42, 42), 17, kWhite);

    // Volume, as a twisted festival rope
    {
        float vy = kTrackBottom -
                   (kTrackBottom - kTrackTop) * g_st.volume / 100.0f;
        Color rc = g_st.muted ? kMuted : acc;
        FillRound(g, RectF(90, kTrackTop, 16, kTrackBottom - kTrackTop), 8,
                  Color(255, 232, 214, 208));
        RectF rope(90, vy, 16, kTrackBottom - vy);
        if (rope.Height > 1) {
            FillRound(g, rope, 8, kWhite);
            GraphicsPath p;
            RoundPath(p, rope, 8);
            GraphicsState st = g.Save();
            g.SetClip(&p, CombineModeIntersect);
            for (float y = kTrackBottom + 8; y > vy - 20; y -= 20) {
                Poly(g, {{88, y}, {108, y - 12}, {108, y - 2}, {88, y + 10}}, rc);
            }
            g.Restore(st);
            Pen o(rc, 1.5f);
            g.DrawPath(&o, &p);
        }
        bool hot = g_st.hover == kHitVolume;
        FillCircle(g, 98, vy, hot ? 15.f : 13.f, kWhite);
        Sakura(g, 98, vy, hot ? 14.f : 12.f, 0, rc, kGold);
        Icon(g, g_st.muted || !g_st.hasAudio ? L"\uE74F" : L"\uE767",
             RectF(64, 992, 68, 44), 18, Hot(kHitMute, kInk));
    }

    // Navigation
    FillRound(g, rcNavL, 25, Hot(kHitNavL, kCream));
    Icon(g, L"\uE76B", RectF(202, 54, 34, 50), 14, acc);
    Text(g, L"Home base", RectF(240, 54, 130, 50), kTextBold, 17,
         g_st.hover == kHitNavL ? acc : kInk);
    FillRound(g, rcNavR, 25, Hot(kHitNavR, kCream));
    Text(g, L"Search", RectF(1074, 54, 100, 50), kTextBold, 17,
         g_st.hover == kHitNavR ? acc : kInk);
    Icon(g, L"\uE721", RectF(1178, 54, 34, 50), 16, acc);

    // Counters
    FillRound(g, rcCounters, 24, kPanel);
    Icon(g, L"\uEDA2", RectF(572, 42, 30, 48), 17, acc);
    Text(g, Format(L"%d GB", g_st.freeGb), RectF(605, 42, 78, 48), kTextBold,
         15, kInk, StringAlignmentNear, 11);
    Icon(g, L"\uE823", RectF(686, 42, 28, 48), 17, acc);
    Text(g, Uptime(), RectF(717, 42, 90, 48), kTextBold, 15, kInk,
         StringAlignmentNear, 11);
    Icon(g, L"\uEA8F", rcBell, 19, g_st.hover == kHitBell ? acc : kInk);

    // Color themes
    FillRound(g, rcSwatches, 24, Color(225, 255, 250, 246));
    for (int i = 0; i < 4; i++) {
        RectF r = SwatchRect(i);
        float cx = r.X + r.Width / 2, cy = r.Y + r.Height / 2;
        bool on = i == (g_st.accent & 3);
        FillCircle(g, cx, cy, on ? 16.f : 12.f, Hot(kHitSwatch0 + i, kAccents[i]));
        if (on) Sakura(g, cx, cy, 11, 0, kWhite, kAccents[i]);
    }

    if (g_st.hover == kHitPlate) {
        Icon(g, L"\uE70F", RectF(1180, 764, 28, 28), 15, kMuted);
    }

    // Ring around the current outfit, and the button that adds pictures
    int slots = VisibleOutfits();
    for (int i = 0; i < slots; i++) {
        bool on = g_st.outfitScroll + i == g_st.outfit;
        if (!on && g_st.hover != kHitOutfit0 + i) continue;
        Pen p(on ? acc : kGold, 3);
        g.DrawEllipse(&p, Inset(OutfitRect(i), 2));
    }
    {
        RectF r = OutfitRect(slots);
        FillCircle(g, r.X + 25, r.Y + 25, 20, Hot(kHitOutfit0 + slots, kInk));
        Icon(g, L"\uE710", r, 16, kWhite);
    }
    if (g_pickFace) {
        RectF r(520, 112, 380, 46);
        FillRound(g, r, 23, kInk);
        Text(g, L"Click the character's face", r, kTextBold, 17, kWhite,
             StringAlignmentCenter);
    }

    // Date on the title card
    Text(g, DateText(g_st.now, L"MMM, yyyy"), RectF(590, 768, 130, 26),
         kTextBold, 15, kInk);
    Text(g, Format(L"%02d", g_st.now.wDay), RectF(586, 794, 130, 80), kTitle, 72,
         acc);

    // Sortie button
    RedButton(g, rcSortie, kHitSortie);
    Text(g, L"\u51FA\u6483", RectF(568, 934, 124, 46), kTitle, 38, kWhite,
         StringAlignmentCenter);
    Text(g, L"SORTIE", RectF(568, 978, 124, 24), kTextBold, 14,
         Color(255, 255, 224, 190), StringAlignmentCenter);

    // Network and tasks
    if (g_st.hover == kHitStats) {
        FillRound(g, rcStats, 38, Color(255, 255, 236, 234));
    }
    struct { PCWSTR glyph, name; std::wstring value; } stats[] = {
        {L"\uE896", L"Download", Speed(g_st.netDown)},
        {L"\uE898", L"Upload", Speed(g_st.netUp)},
        {L"\uE9F5", L"Processes", std::to_wstring(g_st.processes)}};
    for (int i = 0; i < 3; i++) {
        float x = 728 + i * 164.0f;
        Icon(g, stats[i].glyph, RectF(x, 936, 36, 78), 22, acc);
        Text(g, stats[i].name, RectF(x + 44, 948, 104, 22), kText, 13, kMuted);
        Text(g, stats[i].value, RectF(x + 44, 970, 106, 30), kTextBold, 18, kInk,
             StringAlignmentNear, 12);
        if (i) Line(g, x - 11, 956, x - 11, 994, Color(255, 235, 218, 212));
    }

    // Recycle bin card
    DrawTag(g, rcTag0, 0, 0);
    DrawTag(g, rcTag1, 1, 0);
    DrawTag(g, rcTag2, 2, 9);
    FillCircle(g, 428, 838, 30, Hot(kHitBin, kInk));
    Icon(g, L"\uE74D", rcBin, 22, kWhite);
    Text(g, L"Retired", RectF(196, 922, 200, 32), kTextBold, 21, kMuted);
    std::wstring count = Format(L"%d", g_st.binItems);
    Text(g, count, RectF(196, 954, 200, 66), kTextBold, 52, kInk);
    Text(g, g_st.binItems == 1 ? L"item" : L"items",
         RectF(206 + TextWidth(g, count, kTextBold, 52), 956, 90, 30), kText, 16,
         kMuted);
    Sakura(g, 428, 996, 30, 14, Color(255, 240, 204, 204), kCream);

    // Clock and calendar
    WCHAR time[32] = L"";
    GetTimeFormatEx(LOCALE_NAME_USER_DEFAULT, TIME_NOSECONDS, &g_st.now,
                    nullptr, time, ARRAYSIZE(time));
    Text(g, time, RectF(1284, 54, 158, 60), kTextBold, 34, 
         g_st.hover == kHitClock ? acc : kInk, StringAlignmentNear, 20);
    Text(g, DateText(g_st.now, L"dddd"), RectF(1446, 60, 98, 24), kTextBold, 14,
         acc, StringAlignmentFar, 10);
    Text(g, DateText(g_st.now, L"d MMM"), RectF(1446, 83, 98, 22), kText, 13,
         kMuted, StringAlignmentFar, 10);
    DrawCalendar(g);

    DrawPerf(g);
    DrawDev(g);
    DrawTerminal(g);

    // Now playing
    const MediaInfo& md = g_st.media;
    Icon(g, L"\uE892", rcPrev, 15, g_st.hover == kHitPrev ? acc : kInk);
    FillCircle(g, 1490, 846, 18, Hot(kHitPlay, acc));
    Icon(g, md.playing ? L"\uE769" : L"\uE768", rcPlay, 14, kWhite);
    Icon(g, L"\uE893", rcNext, 15, g_st.hover == kHitNext ? acc : kInk);
    DrawChip(g, RectF(1286, 958, 256, 32),
             md.active ? md.title : L"Nothing playing", L"\uE8D6");
    DrawChip(g, RectF(1286, 994, 200, 32),
             !md.active          ? CurrentPlate().name + L" is waiting"
             : md.artist.empty() ? L"Unknown artist"
                                 : md.artist,
             L"\uE77B");
}

////////////////////////////////////////////////////////////////////////////////
// Surfaces and windows

class Surface {
   public:
    ~Surface() { Free(); }
    bool Create(int w, int h) {
        Free();
        m_dc = CreateCompatibleDC(nullptr);
        BITMAPINFO bi{};
        bi.bmiHeader = {sizeof(BITMAPINFOHEADER), w, -h, 1, 32, BI_RGB};
        m_dib = CreateDIBSection(m_dc, &bi, DIB_RGB_COLORS, &m_bits, nullptr, 0);
        if (!m_dib) return false;
        m_old = SelectObject(m_dc, m_dib);
        m_w = w;
        m_h = h;
        m_bmp = std::make_unique<Bitmap>(w, h, w * 4, PixelFormat32bppPARGB,
                                         (BYTE*)m_bits);
        return true;
    }
    void Free() {
        m_bmp.reset();
        if (m_dc && m_old) SelectObject(m_dc, m_old);
        if (m_dib) DeleteObject(m_dib);
        if (m_dc) DeleteDC(m_dc);
        m_dc = nullptr;
        m_dib = nullptr;
        m_old = nullptr;
        m_bits = nullptr;
    }
    bool Present(HWND hwnd) {
        GdiFlush();
        POINT src{};
        SIZE size{m_w, m_h};
        BLENDFUNCTION bf{AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
        if (UpdateLayeredWindow(hwnd, nullptr, nullptr, &size, m_dc, &src, 0,
                                &bf, ULW_ALPHA)) {
            return true;
        }
        Wh_Log(L"UpdateLayeredWindow failed: %u", GetLastError());
        return false;
    }
    HDC Dc() { return m_dc; }
    Bitmap* Bmp() { return m_bmp.get(); }
    void* Bits() { return m_bits; }
    size_t Bytes() { return (size_t)m_w * m_h * 4; }
    bool Valid() { return m_bits != nullptr; }

   private:
    HDC m_dc = nullptr;
    HBITMAP m_dib = nullptr;
    HGDIOBJ m_old = nullptr;
    void* m_bits = nullptr;
    int m_w = 0, m_h = 0;
    std::unique_ptr<Bitmap> m_bmp;
};

Surface g_static, g_frame, g_back;
Surface g_previewBase;  // Background without the character, while adjusting it
HWND g_hwndCtl, g_hwndBack, g_hwndCards;

void ComputeView(const RECT& monitor, const RECT& work) {
    float ww = (float)(work.right - work.left);
    float wh = (float)(work.bottom - work.top);
    g_view.w = monitor.right - monitor.left;
    g_view.h = monitor.bottom - monitor.top;
    g_view.scale = std::min(ww / kW, wh / kH) * PanelSize() / 100;
    g_view.dx =
        std::round(work.left - monitor.left + (ww - kW * g_view.scale) / 2);
    g_view.dy =
        std::round(work.top - monitor.top + (wh - kH * g_view.scale) / 2);
}

void ViewMatrix(Matrix& m) {
    m.Translate(g_view.dx, g_view.dy);
    m.Scale(g_view.scale, g_view.scale);
}

void RenderBackdrop(Bitmap* target) {
    Graphics g(target);
    Matrix m;
    ViewMatrix(m);
    SetupGraphics(g, m);
    DrawBackdrop(g, target, RectF(-g_view.dx / g_view.scale, -g_view.dy / g_view.scale,
                                  g_view.w / g_view.scale, g_view.h / g_view.scale));
}

// Draws the background into the card layer if it has no window of its own.
bool RenderStatic() {
    if (!g_static.Create(g_view.w, g_view.h) ||
        !g_frame.Create(g_view.w, g_view.h)) {
        return false;
    }
    Graphics g(g_static.Bmp());
    Matrix m;
    ViewMatrix(m);
    SetupGraphics(g, m);
    g.Clear(Color(0, 0, 0, 0));
    if (!g_hwndBack) {
        g.Flush(FlushIntentionSync);
        RenderBackdrop(g_static.Bmp());
    }
    DrawStatic(g);
    g.Flush(FlushIntentionSync);
    return true;
}

void RenderFrame() {
    if (!g_static.Valid() || !g_frame.Valid()) return;
    memcpy(g_frame.Bits(), g_static.Bits(), g_frame.Bytes());
    Graphics g(g_frame.Bmp());
    Matrix m;
    ViewMatrix(m);
    SetupGraphics(g, m);
    DrawDynamic(g);
    g.Flush(FlushIntentionSync);
}

DWORD g_uiThreadId;
HANDLE g_uiThread;
bool g_dragVolume, g_dragPicture, g_trackingMouse;
UINT g_msgTaskbarCreated;

constexpr UINT WM_APP_RELOAD = WM_APP + 1;
constexpr UINT_PTR kTimerTick = 1, kTimerReload = 2, kTimerSettle = 3;
constexpr WCHAR kCtlClass[] = L"SakuraDesktopUi_Control";
constexpr WCHAR kBackClass[] = L"SakuraDesktopUi_Backdrop";
constexpr WCHAR kGifClass[] = L"SakuraDesktopUi_Gif";
constexpr WCHAR kBarClass[] = L"SakuraDesktopUi_Taskbar";
constexpr WCHAR kEditClass[] = L"SakuraDesktopUi_NamePlate";
constexpr WCHAR kCardsClass[] = L"SakuraDesktopUi_Cards";

void Repaint() {
    if (!IsWindow(g_hwndCards)) return;
    RenderFrame();
    g_frame.Present(g_hwndCards);
}

struct DesktopHost {
    // Desktop icons; the cards are placed inside, above the icons. On Windows 11
    // 24H2 and newer, windows with per-pixel alpha don't show up when they're
    // children of Progman itself.
    HWND defView = nullptr;
    HWND backParent = nullptr;  // Background goes below the icons
    bool raised = false;        // Windows 11 24H2 and newer
};

DesktopHost FindDesktop() {
    DesktopHost d;
    HWND progman = FindWindowW(L"Progman", nullptr);
    if (!progman) return d;

    // Asks the shell to split the wallpaper from the icons. It's a no-op if
    // that was already done.
    DWORD_PTR res;
    SendMessageTimeoutW(progman, 0x052C, 0xD, 1, SMTO_NORMAL, 1000, &res);

    d.defView = FindWindowExW(progman, nullptr, L"SHELLDLL_DefView", nullptr);
    d.raised = d.defView && (GetWindowLongPtrW(progman, GWL_EXSTYLE) &
                             WS_EX_NOREDIRECTIONBITMAP);
    if (d.raised) {
        d.backParent = progman;
    }
    if (d.defView) return d;
    for (HWND w = nullptr;
         (w = FindWindowExW(nullptr, w, L"WorkerW", nullptr)) != nullptr;) {
        HWND dv = FindWindowExW(w, nullptr, L"SHELLDLL_DefView", nullptr);
        if (dv) {
            d.defView = dv;
            d.backParent = FindWindowExW(nullptr, w, L"WorkerW", nullptr);
            break;
        }
    }
    return d;
}

bool FullscreenAppActive();

// An animated GIF in a small click-through window of its own, between the
// background and the cards, so that a new frame doesn't redraw the cards.
class GifWindow {
   public:
    ~GifWindow() {
        if (IsWindow(m_hwnd)) DestroyWindow(m_hwnd);
    }
    // With cover set, the GIF fills the rectangle; otherwise it sets the height.
    bool Create(HWND parent, POINT origin, const std::wstring& file, RectF page,
                float radius, bool cover) {
        // Read into memory so that the file isn't locked.
        IStream* stream = nullptr;
        if (FAILED(SHCreateStreamOnFileEx(file.c_str(),
                                          STGM_READ | STGM_SHARE_DENY_NONE, 0,
                                          FALSE, nullptr, &stream))) {
            Wh_Log(L"Couldn't open %s", file.c_str());
            return false;
        }
        STATSTG st{};
        IStream* mem = nullptr;
        if (SUCCEEDED(stream->Stat(&st, STATFLAG_NONAME)) &&
            st.cbSize.QuadPart < 200 << 20 &&
            SUCCEEDED(CreateStreamOnHGlobal(nullptr, TRUE, &mem))) {
            stream->CopyTo(mem, st.cbSize, nullptr, nullptr);
            mem->Seek({}, STREAM_SEEK_SET, nullptr);
            m_img = std::make_unique<Bitmap>(mem);
            mem->Release();  // The bitmap holds its own reference
        }
        stream->Release();
        if (!m_img || m_img->GetLastStatus() != Ok || !m_img->GetWidth() ||
            !m_img->GetHeight()) {
            Wh_Log(L"Couldn't read %s", file.c_str());
            return false;
        }
        float iw = (float)m_img->GetWidth(), ih = (float)m_img->GetHeight();
        if (!cover) page.Height = page.Width * ih / iw;

        m_frames = std::max(1u, m_img->GetFrameCount(&FrameDimensionTime));
        UINT size = m_img->GetPropertyItemSize(PropertyTagFrameDelay);
        std::vector<BYTE> buf(size);
        auto* item = (PropertyItem*)buf.data();
        if (size && m_img->GetPropertyItem(PropertyTagFrameDelay, size, item) ==
                        Ok) {
            for (UINT i = 0; i < item->length / 4; i++) {
                UINT ms = ((UINT*)item->value)[i] * 10;
                m_delays.push_back(ms < 20 ? 100 : ms);  // As browsers do
            }
        }

        float s = g_view.scale;
        int w = std::max(1, (int)std::lround(page.Width * s));
        int h = std::max(1, (int)std::lround(page.Height * s));
        m_radius = radius * s;
        float k = std::max(w / iw, h / ih);
        m_dest = RectF((w - iw * k) / 2, (h - ih * k) / 2, iw * k, ih * k);
        if (!m_surface.Create(w, h)) return false;
        m_hwnd = CreateWindowExW(
            WS_EX_LAYERED | WS_EX_NOACTIVATE | WS_EX_TRANSPARENT, kGifClass,
            L"", WS_CHILD | WS_CLIPSIBLINGS,
            origin.x + (int)std::lround(page.X * s + g_view.dx),
            origin.y + (int)std::lround(page.Y * s + g_view.dy), w, h, parent,
            nullptr, GetModuleHandleW(nullptr), this);
        if (!m_hwnd) return false;
        SetWindowLongPtrW(m_hwnd, GWLP_USERDATA, (LONG_PTR)this);
        Draw();
        SetWindowPos(m_hwnd, HWND_TOP, 0, 0, 0, 0,
                     SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE | SWP_SHOWWINDOW);
        if (m_frames > 1) Schedule();
        return true;
    }
    static LRESULT CALLBACK Proc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
        auto* self = (GifWindow*)GetWindowLongPtrW(hwnd, GWLP_USERDATA);
        if (msg == WM_NCHITTEST) return HTTRANSPARENT;
        if (msg == WM_TIMER && self) {
            if (FullscreenAppActive()) {
                SetTimer(hwnd, 1, 500, nullptr);
                return 0;
            }
            self->m_frame = (self->m_frame + 1) % self->m_frames;
            self->Draw();
            self->Schedule();
            return 0;
        }
        return DefWindowProcW(hwnd, msg, wp, lp);
    }

   private:
    void Schedule() {
        SetTimer(m_hwnd, 1,
                 m_frame < m_delays.size() ? m_delays[m_frame] : 100, nullptr);
    }
    void Draw() {
        if (m_frame < m_cache.size() && !m_cache[m_frame].empty()) {
            memcpy(m_surface.Bits(), m_cache[m_frame].data(),
                   m_surface.Bytes());
            m_surface.Present(m_hwnd);
            return;
        }
        m_img->SelectActiveFrame(&FrameDimensionTime, m_frame);
        Bitmap* target = m_surface.Bmp();
        int w = target->GetWidth(), h = target->GetHeight();
        {
            Graphics g(target);
            g.Clear(Color(0, 0, 0, 0));
            g.SetInterpolationMode(InterpolationModeHighQualityBilinear);
            g.SetPixelOffsetMode(PixelOffsetModeHalf);
            g.DrawImage(m_img.get(), m_dest);
            if (m_radius >= 1) {
                // Clear the corners with antialiased edges.
                Bitmap copy(w, h, PixelFormat32bppPARGB);
                {
                    Graphics c(&copy);
                    c.DrawImage(target, 0, 0, w, h);
                }
                g.Clear(Color(0, 0, 0, 0));
                g.SetSmoothingMode(SmoothingModeAntiAlias);
                TextureBrush b(&copy, WrapModeClamp);
                GraphicsPath p;
                RoundPath(p, RectF(0, 0, (REAL)w, (REAL)h), m_radius);
                g.FillPath(&b, &p);
            }
            g.Flush(FlushIntentionSync);
        }
        m_surface.Present(m_hwnd);
        // Keep the scaled frames of small GIFs, which makes looping cheap.
        if (m_frames > 1 && m_surface.Bytes() * m_frames <= 48 << 20) {
            m_cache.resize(m_frames);
            BYTE* bits = (BYTE*)m_surface.Bits();
            m_cache[m_frame].assign(bits, bits + m_surface.Bytes());
        }
    }

    HWND m_hwnd = nullptr;
    std::unique_ptr<Bitmap> m_img;
    std::vector<std::vector<BYTE>> m_cache;
    std::vector<UINT> m_delays;
    UINT m_frame = 0, m_frames = 1;
    float m_radius = 0;
    RectF m_dest;
    Surface m_surface;
};

std::vector<std::unique_ptr<GifWindow>> g_gifs;

////////////////////////////////////////////////////////////////////////////////
// Taskbar containers

std::mutex g_barMutex;
RECT g_barApps;  // Area of the app buttons, relative to the taskbar

// Finds the app buttons through UI Automation, on its own thread as the calls
// wait for Explorer.
void BarThread() {
    CoInitializeEx(nullptr, COINIT_MULTITHREADED);
    IUIAutomation* uia = nullptr;
    IUIAutomationCondition *all = nullptr, *isFrame = nullptr;
    IUIAutomationCacheRequest* cache = nullptr;
    IUIAutomationElement* frame = nullptr;
    HWND frameTray = nullptr;
    HRESULT hr = CoCreateInstance(__uuidof(CUIAutomation), nullptr,
                                  CLSCTX_INPROC_SERVER, IID_PPV_ARGS(&uia));
    if (SUCCEEDED(hr)) hr = uia->CreateTrueCondition(&all);
    if (SUCCEEDED(hr)) hr = uia->CreateCacheRequest(&cache);
    if (SUCCEEDED(hr)) {
        cache->AddProperty(UIA_BoundingRectanglePropertyId);
        cache->AddProperty(UIA_ClassNamePropertyId);
        VARIANT v;
        v.vt = VT_BSTR;
        v.bstrVal = SysAllocString(L"TaskbarFrame");
        hr = uia->CreatePropertyCondition(UIA_AutomationIdPropertyId, v, &isFrame);
        SysFreeString(v.bstrVal);
    }
    while (SUCCEEDED(hr) && WaitForSingleObject(g_stopEvent, 600) == WAIT_TIMEOUT) {
        HWND tray = FindWindowW(L"Shell_TrayWnd", nullptr);
        if (!tray || !g_s.taskbarContainers) continue;
        if (tray != frameTray && frame) {
            frame->Release();
            frame = nullptr;
        }
        if (!frame) {
            IUIAutomationElement* root = nullptr;
            if (SUCCEEDED(uia->ElementFromHandle(tray, &root)) && root) {
                root->FindFirst(TreeScope_Descendants, isFrame, &frame);
                root->Release();
            }
            frameTray = tray;
            if (!frame) continue;
        }
        RECT bar, before;
        GetWindowRect(tray, &before);
        IUIAutomationElementArray* items = nullptr;
        if (FAILED(frame->FindAllBuildCache(TreeScope_Children, all, cache,
                                            &items)) ||
            !items) {
            frame->Release();
            frame = nullptr;
            continue;
        }
        RECT sum{};
        int count = 0;
        items->get_Length(&count);
        for (int i = 0; i < count; i++) {
            IUIAutomationElement* e = nullptr;
            if (FAILED(items->GetElement(i, &e)) || !e) continue;
            RECT rc{};
            BSTR cls = nullptr;
            e->get_CachedBoundingRectangle(&rc);
            e->get_CachedClassName(&cls);
            // The tray has a window of its own to measure.
            if (!cls || wcsncmp(cls, L"SystemTray", 10) != 0) {
                UnionRect(&sum, &sum, &rc);
            }
            SysFreeString(cls);
            e->Release();
        }
        items->Release();
        GetWindowRect(tray, &bar);
        // Skip it if the taskbar was sliding in or out.
        if (!IsRectEmpty(&sum) && EqualRect(&bar, &before)) {
            OffsetRect(&sum, -bar.left, -bar.top);
            std::lock_guard lock(g_barMutex);
            g_barApps = sum;
        }
    }
    if (frame) frame->Release();
    if (isFrame) isFrame->Release();
    if (all) all->Release();
    if (cache) cache->Release();
    if (uia) uia->Release();
    CoUninitialize();
}

// Draws the containers in a window right below the taskbar.
class BarWindow {
   public:
    // Rectangles are relative to the taskbar.
    static void Draw(Bitmap* target, const RECT& apps, const RECT& tray, float k) {
        Graphics g(target);
        Matrix identity;
        SetupGraphics(g, identity);
        g.Clear(Color(0, 0, 0, 0));
        for (const RECT& rc : {apps, tray}) {
            if (IsRectEmpty(&rc)) continue;
            RectF r((REAL)rc.left, (REAL)rc.top, (REAL)(rc.right - rc.left),
                    (REAL)(rc.bottom - rc.top));
            float radius = std::min(std::min(r.Width, r.Height) / 2, 24 * k);
            GraphicsPath p;
            RoundPath(p, r, radius);
            SolidBrush b(Accent());
            g.FillPath(&b, &p);
        }
        g.Flush(FlushIntentionSync);
    }

    void Update() {
        HWND bar = FindWindowW(L"Shell_TrayWnd", nullptr);
        if (!bar || !g_s.taskbarContainers || !IsWindowVisible(bar)) {
            if (IsWindow(m_hwnd)) ShowWindow(m_hwnd, SW_HIDE);
            return;
        }
        if (bar != m_bar) Watch(bar);
        RECT rc, tray{}, apps;
        GetWindowRect(bar, &rc);
        int w = rc.right - rc.left, h = rc.bottom - rc.top;
        if (HWND n = FindWindowExW(bar, nullptr, L"TrayNotifyWnd", nullptr)) {
            GetWindowRect(n, &tray);
            OffsetRect(&tray, -rc.left, -rc.top);
        }
        {
            std::lock_guard lock(g_barMutex);
            apps = g_barApps;
        }
        if (w <= 0 || h <= 0 || IsRectEmpty(&apps)) return;
        float k = GetDpiForWindow(bar) / 96.0f;
        Arrange(apps, tray, w, h, k);

        if (!IsWindow(m_hwnd)) {
            m_hwnd = CreateWindowExW(WS_EX_LAYERED | WS_EX_TRANSPARENT |
                                         WS_EX_NOACTIVATE | WS_EX_TOOLWINDOW |
                                         WS_EX_TOPMOST,
                                     kBarClass, L"", WS_POPUP, rc.left, rc.top, w,
                                     h, nullptr, nullptr,
                                     GetModuleHandleW(nullptr), nullptr);
            m_w = 0;
        }
        if (!m_hwnd) return;
        if (w != m_w || h != m_h || g_st.accent != m_accent ||
            !EqualRect(&apps, &m_apps) || !EqualRect(&tray, &m_tray)) {
            if ((w != m_w || h != m_h) && !m_surface.Create(w, h)) return;
            SetWindowPos(m_hwnd, nullptr, 0, 0, w, h,
                         SWP_NOMOVE | SWP_NOZORDER | SWP_NOACTIVATE);
            Draw(m_surface.Bmp(), apps, tray, k);
            m_surface.Present(m_hwnd);
            m_w = w;
            m_h = h;
            m_accent = g_st.accent;
            m_apps = apps;
            m_tray = tray;
        }
        Follow();
    }

    // Same place as the taskbar, and always right below it
    void Follow() {
        if (!m_w || !IsWindow(m_hwnd) || !IsWindow(m_bar)) return;
        RECT a, b;
        GetWindowRect(m_bar, &a);
        GetWindowRect(m_hwnd, &b);
        if (a.left == b.left && a.top == b.top && IsWindowVisible(m_hwnd) &&
            GetWindow(m_bar, GW_HWNDNEXT) == m_hwnd) {
            return;
        }
        SetWindowPos(m_hwnd, m_bar, a.left, a.top, 0, 0,
                     SWP_NOSIZE | SWP_NOACTIVATE | SWP_SHOWWINDOW);
    }

    void Close() {
        if (m_hook) UnhookWinEvent(m_hook);
        m_hook = nullptr;
        m_bar = nullptr;
        if (IsWindow(m_hwnd)) DestroyWindow(m_hwnd);
        m_hwnd = nullptr;
        m_surface.Free();
        m_w = 0;
    }

    static void Arrange(RECT& apps, RECT& tray, int w, int h, float k) {
        auto px = [k](float v) { return (int)std::lround(v * k); };
        // Uses all of a narrow taskbar
        int side = px(std::min(w, h) < 60 * k ? 1 : 4), end = px(8), pad = px(10), gap = px(8);
        if (h > w) {
            if (!IsRectEmpty(&tray)) {
                tray = {side, (int)tray.top - pad, w - side, h - end};
            }
            int limit = IsRectEmpty(&tray) ? h - end : (int)tray.top - gap;
            apps = {side, std::max(end, (int)apps.top - pad), w - side,
                    std::min(limit, (int)apps.bottom + pad)};
        } else {
            if (!IsRectEmpty(&tray)) {
                tray = {(int)tray.left - pad, side, w - end, h - side};
            }
            int limit = IsRectEmpty(&tray) ? w - end : (int)tray.left - gap;
            apps = {std::max(end, (int)apps.left - pad), side,
                    std::min(limit, (int)apps.right + pad), h - side};
        }
    }

   private:
    void Watch(HWND bar) {
        if (m_hook) UnhookWinEvent(m_hook);
        m_bar = bar;
        DWORD pid = 0, tid = GetWindowThreadProcessId(bar, &pid);
        m_hook = SetWinEventHook(EVENT_OBJECT_LOCATIONCHANGE,
                                 EVENT_OBJECT_LOCATIONCHANGE, nullptr, OnMoved,
                                 pid, tid, WINEVENT_OUTOFCONTEXT);
    }
    static void CALLBACK OnMoved(HWINEVENTHOOK, DWORD, HWND hwnd, LONG object,
                                 LONG, DWORD, DWORD);

    HWND m_hwnd = nullptr, m_bar = nullptr;
    HWINEVENTHOOK m_hook = nullptr;
    Surface m_surface;
    int m_w = 0, m_h = 0, m_accent = -1;
    RECT m_apps{}, m_tray{};
} g_barWindow;

void CALLBACK BarWindow::OnMoved(HWINEVENTHOOK, DWORD, HWND hwnd, LONG object,
                                 LONG, DWORD, DWORD) {
    if (object == OBJID_WINDOW && hwnd && hwnd == g_barWindow.m_bar) {
        g_barWindow.Follow();
    }
}

void DestroyDesktopWindows() {
    g_previewBase.Free();
    g_gifs.clear();
    if (IsWindow(g_hwndCards)) DestroyWindow(g_hwndCards);
    if (IsWindow(g_hwndBack)) DestroyWindow(g_hwndBack);
    g_hwndCards = g_hwndBack = nullptr;
    g_dragVolume = g_dragPicture = g_trackingMouse = false;
    g_dragX = g_dragY = 0;
    g_st.hover = -1;
}

HWND CreateLayer(PCWSTR cls, HWND parent, const RECT& monitor) {
    POINT pt{monitor.left, monitor.top};
    ScreenToClient(parent, &pt);
    HWND h = CreateWindowExW(WS_EX_LAYERED | WS_EX_NOACTIVATE, cls, L"",
                             WS_CHILD | WS_CLIPSIBLINGS, pt.x, pt.y,
                             monitor.right - monitor.left,
                             monitor.bottom - monitor.top, parent, nullptr,
                             GetModuleHandleW(nullptr), nullptr);
    if (!h) Wh_Log(L"CreateWindowEx %s failed: %u", cls, GetLastError());
    return h;
}

bool BuildDesktop() {
    DestroyDesktopWindows();
    DesktopHost d = FindDesktop();
    if (!d.defView) return false;

    MONITORINFO mi{sizeof(mi)};
    GetMonitorInfoW(MonitorFromPoint({0, 0}, MONITOR_DEFAULTTOPRIMARY), &mi);
    ComputeView(mi.rcMonitor, mi.rcWork);
    LoadFonts();
    LoadPictures();
    LoadBackground();
    LoadCodeIcon();
    g_back.Free();

    if (d.backParent) {
        g_hwndBack = CreateLayer(kBackClass, d.backParent, mi.rcMonitor);
        if (g_hwndBack && g_back.Create(g_view.w, g_view.h)) {
            RenderBackdrop(g_back.Bmp());
            // Painted in WM_PAINT. UpdateLayeredWindow isn't composited here.
            SetLayeredWindowAttributes(g_hwndBack, 0, 255, LWA_ALPHA);
            SetWindowPos(g_hwndBack, d.raised ? d.defView : HWND_TOP, 0, 0, 0,
                         0,
                         SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE |
                             SWP_SHOWWINDOW);
        }
    }

    POINT origin{mi.rcMonitor.left, mi.rcMonitor.top};
    ScreenToClient(d.defView, &origin);
    auto addGif = [&](const std::wstring& file, RectF page, float radius,
                      bool cover) {
        auto gif = std::make_unique<GifWindow>();
        if (gif->Create(d.defView, origin, file, page, radius, cover)) {
            g_gifs.push_back(std::move(gif));
        }
    };
    if (IsGif(g_s.portrait)) addGif(g_s.portrait, rcPhoto, 30, true);
    for (auto& s : g_s.gifs) {
        addGif(s.file, RectF((REAL)s.x, (REAL)s.y, (REAL)s.width, 0),
               (float)s.radius, false);
    }

    g_hwndCards = CreateLayer(kCardsClass, d.defView, mi.rcMonitor);
    if (!g_hwndCards || !RenderStatic()) return false;
    Repaint();
    SetWindowPos(g_hwndCards, HWND_TOP, 0, 0, 0, 0,
                 SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE | SWP_SHOWWINDOW);
    Wh_Log(L"Built %dx%d scale %d%%, raised desktop: %d", g_view.w, g_view.h,
           (int)(g_view.scale * 100), d.raised);
    return true;
}

////////////////////////////////////////////////////////////////////////////////
// Actions

void SendKeys(std::initializer_list<WORD> keys) {
    std::vector<INPUT> in;
    auto add = [&](WORD vk, DWORD flags) {
        INPUT i{};
        i.type = INPUT_KEYBOARD;
        i.ki.wVk = vk;
        i.ki.dwFlags = flags;
        in.push_back(i);
    };
    for (WORD k : keys) add(k, 0);
    for (auto it = std::rbegin(keys); it != std::rend(keys); ++it)
        add(*it, KEYEVENTF_KEYUP);
    SendInput((UINT)in.size(), in.data(), sizeof(INPUT));
}

void Launch(std::wstring target, std::wstring args = L"") {
    if (target.empty()) return;
    if (target == L"action:search") return SendKeys({VK_LWIN, 'S'});
    if (target == L"action:start") return SendKeys({VK_LWIN});
    if (target == L"action:snip") {
        return SendKeys({VK_LWIN, VK_SHIFT, 'S'});
    }
    if (target == L"action:notifications") return SendKeys({VK_LWIN, 'N'});
    if (target == L"action:lock") {
        LockWorkStation();
        return;
    }
    // ShellExecute can block, and this thread shares its input queue with the
    // desktop, so do it elsewhere.
    std::thread([target = std::move(target), args = std::move(args)] {
        CoInitializeEx(nullptr,
                       COINIT_APARTMENTTHREADED | COINIT_DISABLE_OLE1DDE);
        WCHAR path[2048];
        DWORD n = ExpandEnvironmentStringsW(target.c_str(), path,
                                            ARRAYSIZE(path));
        if (n && n <= ARRAYSIZE(path)) {
            bool shell = _wcsnicmp(path, L"shell:", 6) == 0;
            HINSTANCE r = ShellExecuteW(
                nullptr, nullptr, shell ? L"explorer.exe" : path,
                shell          ? path
                : args.empty() ? nullptr
                               : args.c_str(),
                nullptr, SW_SHOWNORMAL);
            if ((INT_PTR)r <= 32) {
                Wh_Log(L"Couldn't open %s: %d", path, (int)(INT_PTR)r);
            }
        }
        CoUninitialize();
    }).detach();
}

void OpenVsCode(bool project) {
    std::wstring code = VsCodePath();
    if (code.empty()) return Launch(L"https://code.visualstudio.com");
    const std::wstring& path = g_st.dev.path;
    Launch(code, project && !path.empty() ? L"\"" + path + L"\"" : L"");
}

void OpenTerminal() {
    // Windows Terminal treats ; as a command separator.
    std::wstring path = g_st.dev.path;
    bool usable = !path.empty() && path.find(L';') == path.npos;
    Launch(L"wt.exe", usable ? L"-d \"" + path + L"\"" : L"");
}

void MediaCommand(int cmd) {
    g_mediaCmd = cmd;
    SetEvent(g_mediaCmdEvent);
}

void RedrawAll() {
    g_previewBase.Free();
    KillTimer(g_hwndCtl, kTimerSettle);
    if (g_hwndBack && g_back.Valid()) {
        RenderBackdrop(g_back.Bmp());
        InvalidateRect(g_hwndBack, nullptr, FALSE);
    }
    RenderStatic();
    Repaint();
}

void SelectOutfit(int i) {
    g_st.outfit = i;
    LoadCurrent();
    Wh_SetIntValue(L"outfit", g_st.outfit);
    // Keep the selected portrait in view.
    g_st.outfitScroll = std::clamp(
        g_st.outfitScroll, std::max(0, g_st.outfit - kOutfitSlots + 1),
        g_st.outfit);
    RedrawAll();
}

std::atomic<bool> g_selectNewest, g_pickerOpen;
std::atomic<int> g_newBackground;

// Copies the chosen files to the folder for pictures or backgrounds. OnTick picks
// them up from there.
void AddPictures(bool background = false) {
    if (g_pickerOpen.exchange(true)) return;
    std::thread([background, folder = background ? g_s.backgroundFolder
                                                 : g_s.pictureFolder] {
        CoInitializeEx(nullptr,
                       COINIT_APARTMENTTHREADED | COINIT_DISABLE_OLE1DDE);
        SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
        IFileOpenDialog* dlg = nullptr;
        if (SUCCEEDED(CoCreateInstance(__uuidof(FileOpenDialog), nullptr,
                                       CLSCTX_INPROC_SERVER,
                                       IID_PPV_ARGS(&dlg)))) {
            COMDLG_FILTERSPEC types[] = {
                {L"Pictures", L"*.png;*.webp;*.jpg;*.jpeg;*.bmp"}};
            DWORD opts = 0;
            dlg->GetOptions(&opts);
            dlg->SetOptions(opts | FOS_ALLOWMULTISELECT | FOS_FILEMUSTEXIST |
                            FOS_FORCEFILESYSTEM);
            dlg->SetFileTypes(1, types);
            dlg->SetTitle(background ? L"Add backgrounds to your desktop"
                                     : L"Add pictures to your desktop");
            IShellItemArray* items = nullptr;
            DWORD count = 0;
            if (dlg->Show(nullptr) == S_OK &&
                SUCCEEDED(dlg->GetResults(&items))) {
                items->GetCount(&count);
                SHCreateDirectoryExW(nullptr, folder.c_str(), nullptr);
            }
            for (DWORD i = 0; i < count; i++) {
                IShellItem* item = nullptr;
                PWSTR path = nullptr;
                if (SUCCEEDED(items->GetItemAt(i, &item)) &&
                    SUCCEEDED(item->GetDisplayName(SIGDN_FILESYSPATH, &path))) {
                    std::wstring name = PathFindFileNameW(path);
                    std::wstring ext = PathFindExtensionW(path);
                    std::wstring stem =
                        name.substr(0, name.size() - ext.size());
                    std::wstring to = folder + L"\\" + name;
                    // Never overwrites a picture that's already there
                    bool copied = false;
                    for (int n = 2; n < 100; n++) {
                        copied = CopyFileW(path, to.c_str(), TRUE);
                        if (copied) break;
                        if (GetLastError() != ERROR_FILE_EXISTS) {
                            Wh_Log(L"Copy failed: %u", GetLastError());
                            break;
                        }
                        to = folder + L"\\" + stem + L" (" + std::to_wstring(n) +
                             L")" + ext;
                    }
                    if (copied && background) {
                        g_newBackground = (int)FileHash(to);
                    } else if (copied) {
                        g_selectNewest = true;
                    }
                }
                CoTaskMemFree(path);
                if (item) item->Release();
            }
            if (items) items->Release();
            dlg->Release();
        }
        CoUninitialize();
        g_pickerOpen = false;
    }).detach();
}

// Loads the list again and keeps the same picture on display if it's still there.
void ReloadPictures() {
    std::wstring current;
    if (g_st.outfit < (int)g_s.outfits.size()) {
        current = g_s.outfits[g_st.outfit].picture;
    }
    LoadPictures();
    int index = g_st.outfit;
    for (int i = 0; i < (int)g_s.outfits.size(); i++) {
        if (g_s.outfits[i].picture == current) index = i;
    }
    SelectOutfit(index);
}

void CheckPictureFolder() {
    static ULONGLONG seen;
    ULONGLONG now = FolderTime();
    // Wait until the folder has been quiet for one check.
    if (now != g_folderTime && now == seen) {
        ReloadPictures();
        if (g_selectNewest.exchange(false) && !g_s.outfits.empty()) {
            SelectOutfit((int)g_s.outfits.size() - 1);
        }
    }
    seen = now;
}

void Recycle(const std::wstring& path) {
    std::wstring from = path + L'\0';  // Double null terminated
    SHFILEOPSTRUCTW op{};
    op.wFunc = FO_DELETE;
    op.pFrom = from.c_str();
    op.fFlags = FOF_ALLOWUNDO | FOF_NOCONFIRMATION | FOF_SILENT | FOF_NOERRORUI;
    if (SHFileOperationW(&op)) Wh_Log(L"Couldn't remove %s", path.c_str());
}

// The user's own pictures go to the Recycle Bin. Built-in ones are hidden, since
// their files belong to the settings and may be used elsewhere.
void RemovePicture(const Outfit& o) {
    if (o.added) {
        Recycle(o.picture);
    } else {
        Wh_SetIntValue(TweakName(o, L"hidden").c_str(), 1);
    }
    ReloadPictures();
}

void SelectBackground(int choice) {
    Wh_SetIntValue(L"background", choice);
    LoadBackground();
    RedrawAll();
}

void OpenFolder(const std::wstring& folder) {
    SHCreateDirectoryExW(nullptr, folder.c_str(), nullptr);
    Launch(folder);
}

// Menu ids
constexpr int kMenuBack = 200, kMenuBackFile = 210, kMenuSize = 400;

HMENU BackgroundMenu(const std::vector<std::wstring>& files) {
    HMENU menu = CreatePopupMenu();
    int choice = BackgroundChoice();
    auto radio = [&](int id, PCWSTR text, bool on) {
        AppendMenuW(menu, MF_STRING | (on ? MF_CHECKED : 0), id, text);
    };
    bool own = false;
    for (auto& f : files) own |= (int)FileHash(f) == choice;
    radio(kMenuBack, L"Sakura", choice != kBackWallpaper && !own);
    radio(kMenuBack + 1, L"Windows wallpaper", choice == kBackWallpaper);
    for (size_t i = 0; i < files.size(); i++) {
        std::wstring name = PathFindFileNameW(files[i].c_str());
        name.resize(name.size() - wcslen(PathFindExtensionW(name.c_str())));
        if (name.size() > 40) name = name.substr(0, 39) + L"\u2026";
        for (size_t p = 0; (p = name.find(L'&', p)) != name.npos; p += 2) {
            name.insert(p, 1, L'&');
        }
        radio(kMenuBackFile + (int)i, name.c_str(),
              (int)FileHash(files[i]) == choice);
    }
    AppendMenuW(menu, MF_SEPARATOR, 0, nullptr);
    AppendMenuW(menu, MF_STRING, kMenuBack + 2, L"Add backgrounds...");
    AppendMenuW(menu, MF_STRING, kMenuBack + 3, L"Open my backgrounds folder");
    if (own) {
        AppendMenuW(menu, MF_STRING, kMenuBack + 4,
                    L"Remove this background (move to Recycle Bin)");
    }
    return menu;
}

void OnBackgroundMenu(int cmd, const std::vector<std::wstring>& files) {
    switch (cmd) {
        case kMenuBack: return SelectBackground(kBackSakura);
        case kMenuBack + 1: return SelectBackground(kBackWallpaper);
        case kMenuBack + 2: return AddPictures(true);
        case kMenuBack + 3: return OpenFolder(g_s.backgroundFolder);
        case kMenuBack + 4: {
            int choice = BackgroundChoice();
            for (auto& f : files) {
                if ((int)FileHash(f) == choice) Recycle(f);
            }
            return SelectBackground(kBackSakura);
        }
    }
    SelectBackground((int)FileHash(files[cmd - kMenuBackFile]));
}

void PictureMenu(int index) {
    bool any = index >= 0 && index < (int)g_s.outfits.size();
    Outfit target;
    if (any) target = g_s.outfits[index];
    bool hidden = std::any_of(g_s.builtIn.begin(), g_s.builtIn.end(), IsHidden);
    HMENU menu = CreatePopupMenu();
    AppendMenuW(menu, MF_STRING, 1, L"Add pictures...");
    AppendMenuW(menu, MF_STRING, 2, L"Open my pictures folder");
    if (hidden) {
        AppendMenuW(menu, MF_STRING, 6, L"Restore built-in pictures");
    }
    if (any) {
        AppendMenuW(menu, MF_SEPARATOR, 0, nullptr);
        AppendMenuW(menu, MF_STRING, 3, L"Set face for the portrait");
        AppendMenuW(menu, MF_STRING, 4, L"Reset position and size");
        AppendMenuW(menu, MF_SEPARATOR, 0, nullptr);
        AppendMenuW(menu, MF_STRING, 5,
                    target.added ? L"Remove (move to Recycle Bin)"
                                 : L"Remove this picture");
    }
    std::vector<std::wstring> backs = ListPictures(g_s.backgroundFolder);
    if (backs.size() > 40) backs.erase(backs.begin(), backs.end() - 40);
    AppendMenuW(menu, MF_SEPARATOR, 0, nullptr);
    AppendMenuW(menu, MF_POPUP, (UINT_PTR)BackgroundMenu(backs), L"Background");
    HMENU sizes = CreatePopupMenu();
    for (int v : kSizes) {
        AppendMenuW(sizes, MF_STRING | (v == PanelSize() ? MF_CHECKED : 0),
                    kMenuSize + v, (std::to_wstring(v) + L"%").c_str());
    }
    AppendMenuW(menu, MF_POPUP, (UINT_PTR)sizes, L"Size");
    POINT pt;
    GetCursorPos(&pt);
    SetForegroundWindow(g_hwndCtl);  // Lets a click elsewhere close the menu
    int cmd = TrackPopupMenu(menu, TPM_RETURNCMD | TPM_NONOTIFY | TPM_RIGHTBUTTON,
                             pt.x, pt.y, 0, g_hwndCtl, nullptr);
    PostMessageW(g_hwndCtl, WM_NULL, 0, 0);
    DestroyMenu(menu);
    Wh_Log(L"Picture %d of %d, choice %d", index, (int)g_s.outfits.size(), cmd);
    // The list can change while the menu is open.
    if (cmd >= 3 && cmd <= 5 &&
        (index >= (int)g_s.outfits.size() ||
         g_s.outfits[index].picture != target.picture)) {
        return;
    }
    if (cmd >= kMenuSize) {
        Wh_SetIntValue(L"size", cmd - kMenuSize);
        SetTimer(g_hwndCtl, kTimerReload, 10, nullptr);
        return;
    }
    if (cmd >= kMenuBack) return OnBackgroundMenu(cmd, backs);
    switch (cmd) {
        case 1: return AddPictures();
        case 2: return OpenFolder(g_s.pictureFolder);
        case 3:
            g_pickFace = true;
            return SelectOutfit(index);
        case 4:
            SetTweak(g_s.outfits[index], {0, 0, 100});
            return SelectOutfit(index);
        case 5:
            return RemovePicture(target);
        case 6:
            for (auto& o : g_s.builtIn) {
                Wh_SetIntValue(TweakName(o, L"hidden").c_str(), 0);
            }
            return ReloadPictures();
    }
}

void PickFace(PointF p) {
    g_pickFace = false;
    if (g_current.bmp) {
        PicturePlace at = PlacePicture();
        const Outfit& o = g_s.outfits[g_st.outfit];
        auto percent = [](float v, float size) {
            return std::clamp((int)std::lround(v * 100 / size), 0, 100);
        };
        int x = percent((p.X - at.x) / at.k, g_current.w);
        int y = percent((p.Y - at.y) / at.k, g_current.h);
        Wh_SetIntValue(TweakName(o, L"faceX").c_str(), x);
        Wh_SetIntValue(TweakName(o, L"faceY").c_str(), y);
        LoadPictures();
    }
    RedrawAll();
}

// A full redraw takes a third of a second, so only the character is redrawn while
// it's being moved or resized.
void PreviewPicture() {
    if (!g_hwndBack || !g_back.Valid() || !g_current.bmp) return RedrawAll();
    if (!g_previewBase.Valid()) {
        if (!g_previewBase.Create(g_view.w, g_view.h)) return RedrawAll();
        g_hideCharacter = true;
        RenderBackdrop(g_previewBase.Bmp());
        g_hideCharacter = false;
    }
    memcpy(g_back.Bits(), g_previewBase.Bits(), g_back.Bytes());
    {
        Graphics g(g_back.Bmp());
        Matrix m;
        ViewMatrix(m);
        g.SetTransform(&m);
        g.SetInterpolationMode(InterpolationModeBilinear);
        GraphicsPath hero, glass;
        RoundPath(hero, rcHero, 48);
        RoundPath(glass, rcGlass, 48);
        g.SetClip(&hero);
        g.SetClip(&glass, CombineModeExclude);
        g.SetClip(RectF(162, 778, 326, 276), CombineModeExclude);
        g.SetClip(RectF(530, 30, 360, 70), CombineModeExclude);
        PicturePlace at = PlacePicture();
        g.DrawImage(g_current.bmp.get(),
                    RectF(at.x, at.y, g_current.w * at.k, g_current.h * at.k));
        g.Flush(FlushIntentionSync);
    }
    InvalidateRect(g_hwndBack, nullptr, FALSE);
    UpdateWindow(g_hwndBack);
}

void MovePicture(int dx, int dy) {
    if (dx == g_dragX && dy == g_dragY) return;
    g_dragX = dx;
    g_dragY = dy;
    PreviewPicture();
}

void SavePicturePosition() {
    bool moved = g_previewBase.Valid();
    if (!g_s.outfits.empty() && (g_dragX || g_dragY)) {
        const Outfit& o = g_s.outfits[g_st.outfit];
        Tweak t = GetTweak(o);
        t.x += g_dragX;
        t.y += g_dragY;
        SetTweak(o, t);
    }
    g_dragX = g_dragY = 0;
    if (moved) RedrawAll();
}

void ZoomPicture(int steps) {
    if (!g_current.bmp) return;
    const Outfit& o = g_s.outfits[g_st.outfit];
    Tweak t = GetTweak(o);
    // Keep the middle of the card in place.
    PicturePlace a = PlacePicture();
    float px = (710 - a.x) / a.k, py = (400 - a.y) / a.k;
    t.zoom = std::clamp((int)std::lround(t.zoom * std::pow(1.06, steps)) + steps,
                        10, 1000);
    SetTweak(o, t);
    PicturePlace b = PlacePicture();
    t.x += (int)std::lround(710 - (b.x + px * b.k));
    t.y += (int)std::lround(400 - (b.y + py * b.k));
    SetTweak(o, t);
    PreviewPicture();
    SetTimer(g_hwndCtl, kTimerSettle, 400, nullptr);
}

// A small window for the name plate. Plain controls, so that input methods for
// Japanese and other languages work.
class PlateEditor {
   public:
    enum { kName = 100, kKanji, kTag, kStars, kOwn, kReset };

    void Open() {
        if (IsWindow(m_hwnd)) {
            SetForegroundWindow(m_hwnd);
            return;
        }
        m_file = g_s.outfits.empty() ? L"" : g_s.outfits[g_st.outfit].picture;
        POINT pt;
        GetCursorPos(&pt);
        HMONITOR mon = MonitorFromPoint(pt, MONITOR_DEFAULTTOPRIMARY);
        MONITORINFO mi{sizeof(mi)};
        GetMonitorInfoW(mon, &mi);
        HDC dc = GetDC(nullptr);
        m_dpi = GetDeviceCaps(dc, LOGPIXELSX);
        ReleaseDC(nullptr, dc);
        DWORD style = WS_CAPTION | WS_SYSMENU | WS_POPUP;
        RECT rc{0, 0, Px(380), Px(268)};
        AdjustWindowRectEx(&rc, style, FALSE, WS_EX_DLGMODALFRAME);
        int w = rc.right - rc.left, h = rc.bottom - rc.top;
        m_hwnd = CreateWindowExW(
            WS_EX_DLGMODALFRAME | WS_EX_TOPMOST | WS_EX_CONTROLPARENT,
            kEditClass, L"Name plate", style,
            (mi.rcWork.left + mi.rcWork.right - w) / 2,
            (mi.rcWork.top + mi.rcWork.bottom - h) / 2, w, h, nullptr, nullptr,
            GetModuleHandleW(nullptr), nullptr);
        if (!m_hwnd) return;
        m_font = CreateFontW(-Px(14), 0, 0, 0, FW_NORMAL, 0, 0, 0,
                             DEFAULT_CHARSET, 0, 0, CLEARTYPE_QUALITY, 0,
                             L"Segoe UI");
        Plate p = CurrentPlate();
        Row(0, L"Name", kName, p.name, 40);
        Row(1, L"Kanji / subtitle", kKanji, p.kanji, 20);
        Row(2, L"Tag", kTag, p.tag, 10);
        Row(3, L"Stars (0-6)", kStars, std::to_wstring(p.stars), 1, ES_NUMBER);
        if (!m_file.empty()) {
            HWND own = Add(L"BUTTON", L"Only for this picture", kOwn,
                           WS_TABSTOP | BS_AUTOCHECKBOX, 140, 168, 220, 24);
            SendMessageW(own, BM_SETCHECK, HasPlate(true), 0);
        }
        Add(L"BUTTON", L"Reset", kReset, WS_TABSTOP, 20, 216, 90, 32);
        Add(L"BUTTON", L"Save", IDOK, WS_TABSTOP | BS_DEFPUSHBUTTON, 170, 216, 90,
            32);
        Add(L"BUTTON", L"Cancel", IDCANCEL, WS_TABSTOP, 270, 216, 90, 32);
        ShowWindow(m_hwnd, SW_SHOW);
        SetForegroundWindow(m_hwnd);
        SetFocus(GetDlgItem(m_hwnd, kName));
        SendDlgItemMessageW(m_hwnd, kName, EM_SETSEL, 0, -1);
    }

    void Close() {
        if (IsWindow(m_hwnd)) DestroyWindow(m_hwnd);
        m_hwnd = nullptr;
        if (m_font) DeleteObject(m_font);
        m_font = nullptr;
    }

    bool Handle(MSG* msg) { return IsWindow(m_hwnd) && IsDialogMessageW(m_hwnd, msg); }

    void Command(int id) {
        // The picture may have been switched while the window was open.
        bool same = !m_file.empty() && g_st.outfit < (int)g_s.outfits.size() &&
                    g_s.outfits[g_st.outfit].picture == m_file;
        if (id == IDOK) {
            Plate p{GetText(kName), GetText(kKanji), GetText(kTag),
                    std::clamp(_wtoi(GetText(kStars).c_str()), 0, 6)};
            bool own = IsDlgButtonChecked(m_hwnd, kOwn) == BST_CHECKED;
            if (own && !same) return Close();
            if (!own && same) {
                Wh_SetIntValue(PlateKey(true, L"set").c_str(), 0);
            }
            SavePlate(own, p);
        } else if (id == kReset) {
            // Back to the shared text, or to the settings if this is it.
            bool own = same && HasPlate(true);
            Wh_SetIntValue(PlateKey(own, L"set").c_str(), 0);
        } else if (id != IDCANCEL) {
            return;
        }
        Close();
        if (id != IDCANCEL) RedrawAll();
    }

    static LRESULT CALLBACK Proc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp);

   private:
    int Px(int v) { return MulDiv(v, m_dpi, 96); }
    std::wstring GetText(int id) {
        WCHAR buf[128] = L"";
        GetDlgItemTextW(m_hwnd, id, buf, ARRAYSIZE(buf));
        return buf;
    }
    HWND Add(PCWSTR cls, PCWSTR text, int id, DWORD style, int x, int y, int w,
             int h, DWORD ex = 0) {
        HWND c = CreateWindowExW(ex, cls, text, WS_CHILD | WS_VISIBLE | style,
                                 Px(x), Px(y), Px(w), Px(h), m_hwnd,
                                 (HMENU)(INT_PTR)id, GetModuleHandleW(nullptr),
                                 nullptr);
        SendMessageW(c, WM_SETFONT, (WPARAM)m_font, TRUE);
        return c;
    }
    void Row(int i, PCWSTR label, int id, const std::wstring& text, int limit,
             DWORD style = 0) {
        int y = 18 + i * 37;
        Add(L"STATIC", label, 0, SS_CENTERIMAGE, 20, y, 115, 28);
        HWND e = Add(L"EDIT", text.c_str(), id, WS_TABSTOP | ES_AUTOHSCROLL | style,
                     140, y, 220, 28, WS_EX_CLIENTEDGE);
        SendMessageW(e, EM_SETLIMITTEXT, limit, 0);
    }

    HWND m_hwnd = nullptr;
    HFONT m_font = nullptr;
    int m_dpi = 96;
    std::wstring m_file;
} g_plateEditor;

LRESULT CALLBACK PlateEditor::Proc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    switch (msg) {
        case WM_COMMAND:
            if (HIWORD(wp) == BN_CLICKED) g_plateEditor.Command(LOWORD(wp));
            return 0;
        case WM_CLOSE:
            g_plateEditor.Close();
            return 0;
        case DM_GETDEFID:
            return MAKELRESULT(IDOK, DC_HASDEFID);
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

void EditPlate() { g_plateEditor.Open(); }

void OnClick(int id) {
    if (id >= kHitMenu0 && id < kHitMenu0 + 4) {
        return Launch(g_s.menu[id - kHitMenu0].target);
    }
    if (id == kHitMenu0 + 4) return OpenVsCode(false);
    if (id == kHitMenu0 + 5) return OpenTerminal();
    if (id == kHitMenu0 + 6) return Launch(L"action:snip");
    if (id >= kHitTag0 && id < kHitTag0 + 3) {
        return Launch(g_s.tags[id - kHitTag0].target);
    }
    if (id >= kHitMonth0 && id < kHitMonth0 + 3) {
        // The middle button returns to the current month.
        int step = id - kHitMonth0 - 1;
        g_st.monthOffset =
            step ? std::clamp(g_st.monthOffset + step, -1200, 1200) : 0;
        return Repaint();
    }
    if (id >= kHitSwatch0 && id < kHitSwatch0 + 4) {
        g_st.accent = id - kHitSwatch0;
        Wh_SetIntValue(L"accent", g_st.accent);
        g_barWindow.Update();
        return RedrawAll();
    }
    if (id >= kHitOutfit0 && id <= kHitOutfit0 + kOutfitSlots) {
        int slot = id - kHitOutfit0;
        return slot == VisibleOutfits() ? AddPictures()
                                        : SelectOutfit(g_st.outfitScroll + slot);
    }
    if (id == kHitPlate) return EditPlate();
    switch (id) {
        case kHitAvatar: return Launch(L"ms-settings:yourinfo");
        case kHitLock: return Launch(L"action:lock");
        case kHitStart: return Launch(L"action:start");
        case kHitNavL: return Launch(L"%USERPROFILE%");
        case kHitNavR: return Launch(L"action:search");
        case kHitBell: return Launch(L"action:notifications");
        case kHitSortie: return Launch(g_s.sortieTarget);
        case kHitPerf:
        case kHitStats: return Launch(L"taskmgr.exe");
        case kHitBin: return Launch(L"shell:RecycleBinFolder");
        case kHitClock: return Launch(L"ms-clock:");
        case kHitPrev: return MediaCommand(kMediaPrev);
        case kHitPlay: return MediaCommand(kMediaToggle);
        case kHitNext: return MediaCommand(kMediaNext);
        case kHitCode: return OpenVsCode(false);
        case kHitOpen: return OpenVsCode(true);
        case kHitTerm: return OpenTerminal();
        case kHitMute:
            g_audio.ToggleMute();
            g_audio.Read(g_st);
            return Repaint();
    }
}

PointF ToPage(LPARAM lp) {
    return PointF((GET_X_LPARAM(lp) - g_view.dx) / g_view.scale,
                  (GET_Y_LPARAM(lp) - g_view.dy) / g_view.scale);
}

void SetVolumeFromY(float y) {
    int v = (int)std::lround((kTrackBottom - y) * 100 /
                             (kTrackBottom - kTrackTop));
    g_audio.Set(std::clamp(v, 0, 100));
    g_audio.Read(g_st);
    Repaint();
}

bool FullscreenAppActive() {
    HWND fg = GetForegroundWindow();
    if (!fg) return false;
    WCHAR cls[64] = L"";
    GetClassNameW(fg, cls, ARRAYSIZE(cls));
    if (!wcscmp(cls, L"Progman") || !wcscmp(cls, L"WorkerW")) return false;
    RECT r;
    MONITORINFO mi{sizeof(mi)};
    if (!GetWindowRect(fg, &r) ||
        !GetMonitorInfoW(MonitorFromPoint({0, 0}, MONITOR_DEFAULTTOPRIMARY),
                         &mi)) {
        return false;
    }
    return r.left <= mi.rcMonitor.left && r.top <= mi.rcMonitor.top &&
           r.right >= mi.rcMonitor.right && r.bottom >= mi.rcMonitor.bottom;
}

void UpdateCover() {
    static int shown;
    if (g_st.media.art == shown) return;
    shown = g_st.media.art;
    g_cover = {};
    std::vector<BYTE> file;
    if (shown) {
        std::lock_guard lock(g_mediaMutex);
        file = g_artFile;
    }
    if (!file.empty()) {
        if (IStream* mem = SHCreateMemStream(file.data(), (UINT)file.size())) {
            g_cover = LoadPicture(L"album cover", 50, 50, 800, mem);
            mem->Release();
        }
    }
    RenderStatic();
}

void OnTick() {
    static int n;
    n++;
    g_barWindow.Update();

    if (!IsWindow(g_hwndCards) || (g_hwndBack && !IsWindow(g_hwndBack))) {
        // Explorer restarted and took the windows with it.
        if (n % 8 == 0) BuildDesktop();
        return;
    }

    if (n % 2 == 0 && !g_dragPicture) CheckPictureFolder();
    if (int b = g_newBackground.exchange(0)) SelectBackground(b);
    if (n % 40 == 1) g_audio.Refresh();  // Follow default device changes
    State before = g_st;
    g_audio.Read(g_st);
    if (n % 4 == 0) {
        ReadSystem(g_st);
        {
            std::lock_guard lock(g_mediaMutex);
            g_st.media = g_media;
        }
        {
            std::lock_guard lock(g_devMutex);
            g_st.dev = g_dev;
        }
        UpdateCover();
    }

    static bool stale;
    // The graph moves every second.
    stale |= before.histPos != g_st.histPos || before.dev != g_st.dev ||
             before.cpu != g_st.cpu || before.ram != g_st.ram ||
             before.disk != g_st.disk || before.freeGb != g_st.freeGb ||
             before.binItems != g_st.binItems || before.battery != g_st.battery ||
             before.upMinutes != g_st.upMinutes ||
             before.now.wMinute != g_st.now.wMinute ||
             before.now.wDay != g_st.now.wDay ||
             before.volume != g_st.volume || before.muted != g_st.muted ||
             before.hasAudio != g_st.hasAudio || before.media != g_st.media;
    if (stale && !FullscreenAppActive()) {
        stale = false;
        Repaint();
    }
}

LRESULT CALLBACK BackProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    switch (msg) {
        case WM_ERASEBKGND:
            return 1;
        case WM_PAINT: {
            PAINTSTRUCT ps;
            HDC dc = BeginPaint(hwnd, &ps);
            if (g_back.Valid()) {
                GdiFlush();
                BitBlt(dc, 0, 0, g_view.w, g_view.h, g_back.Dc(), 0, 0,
                       SRCCOPY);
            }
            EndPaint(hwnd, &ps);
            return 0;
        }
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

LRESULT CALLBACK CardsProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    static int pressed = -1;
    static PointF dragFrom;
    switch (msg) {
        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;
        case WM_SETCURSOR:
            SetCursor(LoadCursorW(
                nullptr, (PCWSTR)(g_pickFace                ? IDC_CROSS
                                  : g_st.hover == kHitHero ? IDC_SIZEALL
                                  : g_st.hover >= 0        ? IDC_HAND
                                                           : IDC_ARROW)));
            return TRUE;
        case WM_MOUSEMOVE: {
            if (!g_trackingMouse) {
                TRACKMOUSEEVENT t{sizeof(t), TME_LEAVE, hwnd, 0};
                g_trackingMouse = TrackMouseEvent(&t);
            }
            PointF p = ToPage(lp);
            if (g_dragVolume) {
                SetVolumeFromY(p.Y);
                return 0;
            }
            if (g_dragPicture) {
                // Drop queued moves so that the picture keeps up.
                MSG next;
                if (!PeekMessageW(&next, hwnd, WM_MOUSEMOVE, WM_MOUSEMOVE,
                                  PM_NOREMOVE)) {
                    MovePicture((int)(p.X - dragFrom.X), (int)(p.Y - dragFrom.Y));
                }
                return 0;
            }
            int hit = HitTest(p);
            if (hit != g_st.hover) {
                g_st.hover = hit;
                Repaint();
            }
            return 0;
        }
        case WM_MOUSELEAVE:
            g_trackingMouse = false;
            if (g_st.hover != -1) {
                g_st.hover = -1;
                Repaint();
            }
            return 0;
        case WM_LBUTTONDOWN: {
            PointF p = ToPage(lp);
            pressed = HitTest(p);
            if (g_pickFace) {
                bool inside = pressed == kHitHero;
                pressed = -1;
                if (inside) {
                    PickFace(p);
                } else {
                    g_pickFace = false;
                    Repaint();
                }
                return 0;
            }
            if (pressed == kHitHero && g_current.bmp) {
                g_dragPicture = true;
                dragFrom = p;
                SetCapture(hwnd);
            }
            if (pressed == kHitVolume) {
                g_dragVolume = true;
                SetCapture(hwnd);
                SetVolumeFromY(p.Y);
            }
            return 0;
        }
        case WM_LBUTTONUP: {
            int was = pressed;
            pressed = -1;
            if (g_dragPicture) {
                PointF p = ToPage(lp);
                MovePicture((int)(p.X - dragFrom.X), (int)(p.Y - dragFrom.Y));
                ReleaseCapture();  // Saves the position
            } else if (g_dragVolume) {
                g_dragVolume = false;
                ReleaseCapture();
            } else if (was >= 0 && HitTest(ToPage(lp)) == was) {
                OnClick(was);
            }
            return 0;
        }
        case WM_CAPTURECHANGED:
            g_dragVolume = false;
            if (g_dragPicture) {
                g_dragPicture = false;
                SavePicturePosition();
            }
            return 0;
        case WM_RBUTTONUP: {
            int hit = HitTest(ToPage(lp)), index = -1;
            if (hit == kHitHero) {
                index = g_st.outfit;
            } else if (hit >= kHitOutfit0 &&
                       hit < kHitOutfit0 + VisibleOutfits()) {
                index = g_st.outfitScroll + hit - kHitOutfit0;
            }
            PictureMenu(index);
            return 0;
        }
        case WM_MOUSEWHEEL: {
            POINT pt{GET_X_LPARAM(lp), GET_Y_LPARAM(lp)};
            ScreenToClient(hwnd, &pt);
            int hit = HitTest(ToPage(MAKELPARAM(pt.x, pt.y)));
            int dir = GET_WHEEL_DELTA_WPARAM(wp) > 0 ? 1 : -1;
            if (hit == kHitHero && !g_dragPicture) {
                ZoomPicture(dir);
            } else if (hit >= kHitOutfit0 &&
                       hit <= kHitOutfit0 + kOutfitSlots) {
                int old = g_st.outfitScroll;
                g_st.outfitScroll =
                    std::clamp(old - dir, 0,
                               (int)g_s.outfits.size() - VisibleOutfits());
                if (old != g_st.outfitScroll) {
                    if (g_hwndBack) {
                        RenderStatic();
                        Repaint();
                    } else {
                        RedrawAll();
                    }
                }
            } else if (hit == kHitVolume || hit == kHitMute) {
                g_audio.Set(g_st.volume +
                            (GET_WHEEL_DELTA_WPARAM(wp) > 0 ? 2 : -2));
                g_audio.Read(g_st);
                Repaint();
            }
            return 0;
        }
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

LRESULT CALLBACK CtlProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    if (msg == g_msgTaskbarCreated && g_msgTaskbarCreated) {
        SetTimer(hwnd, kTimerReload, 1500, nullptr);
        return 0;
    }
    switch (msg) {
        case WM_TIMER:
            if (wp == kTimerSettle) {
                KillTimer(hwnd, kTimerSettle);
                if (!g_dragPicture) RedrawAll();
            } else if (wp == kTimerReload) {
                KillTimer(hwnd, kTimerReload);
                BuildDesktop();
            } else {
                OnTick();
            }
            return 0;
        case WM_APP_RELOAD: {
            Settings old = g_s;
            LoadSettings();
            // Text changed in the settings replaces what was entered here.
            if (old.shipName != g_s.shipName || old.shipKanji != g_s.shipKanji ||
                old.shipClass != g_s.shipClass) {
                Wh_SetIntValue(L"plate_set", 0);
            }
            BuildDesktop();
            return 0;
        }
        case WM_SETTINGCHANGE:
            if (wp == SPI_SETDESKWALLPAPER || wp == SPI_SETWORKAREA) {
                SetTimer(hwnd, kTimerReload, 700, nullptr);
            }
            break;
        case WM_DISPLAYCHANGE:
            SetTimer(hwnd, kTimerReload, 700, nullptr);
            break;
        case WM_CLOSE:
            DestroyWindow(hwnd);
            return 0;
        case WM_DESTROY:
            g_plateEditor.Close();
            g_barWindow.Close();
            DestroyDesktopWindows();
            PostQuitMessage(0);
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

DWORD WINAPI UiThread(void* ready) {
    SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    ULONG_PTR gdip = 0;
    GdiplusStartupInput gsi;
    GdiplusStartup(&gdip, &gsi, nullptr);

    HINSTANCE inst = GetModuleHandleW(nullptr);
    auto reg = [inst](PCWSTR name, WNDPROC proc) {
        WNDCLASSW wc{};
        wc.lpfnWndProc = proc;
        wc.hInstance = inst;
        wc.lpszClassName = name;
        RegisterClassW(&wc);
    };
    reg(kCtlClass, CtlProc);
    reg(kBackClass, BackProc);
    reg(kGifClass, GifWindow::Proc);
    reg(kCardsClass, CardsProc);
    reg(kBarClass, DefWindowProcW);
    {
        WNDCLASSW wc{};
        wc.lpfnWndProc = PlateEditor::Proc;
        wc.hInstance = inst;
        wc.lpszClassName = kEditClass;
        wc.hCursor = LoadCursorW(nullptr, (PCWSTR)IDC_ARROW);
        wc.hbrBackground = (HBRUSH)(COLOR_BTNFACE + 1);
        RegisterClassW(&wc);
    }
    g_msgTaskbarCreated = RegisterWindowMessageW(L"TaskbarCreated");

    // Hidden top-level window: it gets broadcasts and outlives the desktop.
    g_hwndCtl = CreateWindowExW(WS_EX_TOOLWINDOW, kCtlClass, L"", WS_POPUP, 0, 0,
                                0, 0, nullptr, nullptr, inst, nullptr);
    SetEvent((HANDLE)ready);

    if (g_hwndCtl) {
        LoadSettings();
        g_st.accent = std::clamp(Wh_GetIntValue(L"accent", 0), 0, 3);
        g_st.outfit = std::clamp(Wh_GetIntValue(L"outfit", 0), 0, kMaxOutfits - 1);
        g_audio.Refresh();
        g_audio.Read(g_st);
        ReadSystem(g_st);
        BuildDesktop();
        SetTimer(g_hwndCtl, kTimerTick, 250, nullptr);

        MSG msg;
        while (GetMessageW(&msg, nullptr, 0, 0) > 0) {
            if (g_plateEditor.Handle(&msg)) continue;
            TranslateMessage(&msg);
            DispatchMessageW(&msg);
        }
    }

    g_audio.Release();
    g_static.Free();
    g_frame.Free();
    g_back.Free();
    g_previewBase.Free();
    g_fonts = {};
    g_outfits.clear();
    g_current = {};
    g_portrait = {};
    g_background = {};
    g_cover = {};
    g_codeIcon.reset();
    GdiplusShutdown(gdip);
    CoUninitialize();
    return 0;
}

HANDLE g_mediaThread, g_devThread, g_barThread;

DWORD WINAPI BarThreadProc(void*) {
    BarThread();
    return 0;
}

DWORD WINAPI DevThreadProc(void*) {
    DevThread();
    return 0;
}

DWORD WINAPI MediaThreadProc(void*) {
    try {
        MediaThread();
    } catch (...) {
        Wh_Log(L"Media thread failed");
    }
    return 0;
}

BOOL WhTool_ModInit() {
    Wh_Log(L">");
    g_stopEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    g_mediaCmdEvent = CreateEventW(nullptr, FALSE, FALSE, nullptr);
    g_devWakeEvent = CreateEventW(nullptr, FALSE, FALSE, nullptr);
    HANDLE ready = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    if (!g_stopEvent || !g_mediaCmdEvent || !g_devWakeEvent || !ready) return FALSE;
    g_uiThread = CreateThread(nullptr, 0, UiThread, ready, 0, &g_uiThreadId);
    if (!g_uiThread) return FALSE;
    WaitForSingleObject(ready, 5000);
    CloseHandle(ready);
    g_mediaThread =
        CreateThread(nullptr, 0, MediaThreadProc, nullptr, 0, nullptr);
    g_devThread = CreateThread(nullptr, 0, DevThreadProc, nullptr, 0, nullptr);
    g_barThread = CreateThread(nullptr, 0, BarThreadProc, nullptr, 0, nullptr);
    return TRUE;
}

void WhTool_ModSettingsChanged() {
    Wh_Log(L">");
    PostMessageW(g_hwndCtl, WM_APP_RELOAD, 0, 0);
}

void WhTool_ModUninit() {
    Wh_Log(L">");
    SetEvent(g_stopEvent);
    PostMessageW(g_hwndCtl, WM_CLOSE, 0, 0);
    WaitForSingleObject(g_uiThread, 5000);
    if (g_mediaThread) WaitForSingleObject(g_mediaThread, 2000);
    if (g_devThread) WaitForSingleObject(g_devThread, 2000);
    if (g_barThread) WaitForSingleObject(g_barThread, 2000);
}

////////////////////////////////////////////////////////////////////////////////
// Windhawk tool mod implementation for mods which don't need to inject to other
// processes or hook other functions. Context:
// https://github.com/ramensoftware/windhawk/wiki/Mods-as-tools:-Running-mods-in-a-dedicated-process
//
// This mod targets explorer.exe rather than windhawk.exe, because layered child
// windows need a process whose manifest declares Windows 8+ support.

bool g_isToolModProcessLauncher;
HANDLE g_toolModProcessMutex;

void WINAPI EntryPoint_Hook() {
    Wh_Log(L">");
    ExitThread(0);
}

BOOL Wh_ModInit() {
    DWORD sessionId;
    if (ProcessIdToSessionId(GetCurrentProcessId(), &sessionId) &&
        sessionId == 0) {
        return FALSE;
    }

    bool isExcluded = false;
    bool isToolModProcess = false;
    bool isCurrentToolModProcess = false;
    int argc;
    LPWSTR* argv = CommandLineToArgvW(GetCommandLine(), &argc);
    if (!argv) {
        Wh_Log(L"CommandLineToArgvW failed");
        return FALSE;
    }

    for (int i = 1; i < argc; i++) {
        if (wcscmp(argv[i], L"-service") == 0 ||
            wcscmp(argv[i], L"-service-start") == 0 ||
            wcscmp(argv[i], L"-service-stop") == 0) {
            isExcluded = true;
            break;
        }
    }

    for (int i = 1; i < argc - 1; i++) {
        if (wcscmp(argv[i], L"-tool-mod") == 0) {
            isToolModProcess = true;
            if (wcscmp(argv[i + 1], WH_MOD_ID) == 0) {
                isCurrentToolModProcess = true;
            }
            break;
        }
    }

    LocalFree(argv);

    if (isExcluded) {
        return FALSE;
    }

    if (isCurrentToolModProcess) {
        g_toolModProcessMutex =
            CreateMutex(nullptr, TRUE, L"windhawk-tool-mod_" WH_MOD_ID);
        if (!g_toolModProcessMutex) {
            Wh_Log(L"CreateMutex failed");
            ExitProcess(1);
        }

        if (GetLastError() == ERROR_ALREADY_EXISTS) {
            Wh_Log(L"Tool mod already running (%s)", WH_MOD_ID);
            ExitProcess(1);
        }

        if (!WhTool_ModInit()) {
            ExitProcess(1);
        }

        IMAGE_DOS_HEADER* dosHeader =
            (IMAGE_DOS_HEADER*)GetModuleHandle(nullptr);
        IMAGE_NT_HEADERS* ntHeaders =
            (IMAGE_NT_HEADERS*)((BYTE*)dosHeader + dosHeader->e_lfanew);

        DWORD entryPointRVA = ntHeaders->OptionalHeader.AddressOfEntryPoint;
        void* entryPoint = (BYTE*)dosHeader + entryPointRVA;

        Wh_SetFunctionHook(entryPoint, (void*)EntryPoint_Hook, nullptr);
        return TRUE;
    }

    if (isToolModProcess) {
        return FALSE;
    }

    g_isToolModProcessLauncher = true;
    return TRUE;
}

void Wh_ModAfterInit() {
    if (!g_isToolModProcessLauncher) {
        return;
    }

    WCHAR currentProcessPath[MAX_PATH];
    switch (GetModuleFileName(nullptr, currentProcessPath,
                              ARRAYSIZE(currentProcessPath))) {
        case 0:
        case ARRAYSIZE(currentProcessPath):
            Wh_Log(L"GetModuleFileName failed");
            return;
    }

    WCHAR
    commandLine[MAX_PATH + 2 +
                (sizeof(L" -tool-mod \"" WH_MOD_ID "\"") / sizeof(WCHAR)) - 1];
    swprintf_s(commandLine, L"\"%s\" -tool-mod \"%s\"", currentProcessPath,
               WH_MOD_ID);

    HMODULE kernelModule = GetModuleHandle(L"kernelbase.dll");
    if (!kernelModule) {
        kernelModule = GetModuleHandle(L"kernel32.dll");
        if (!kernelModule) {
            Wh_Log(L"No kernelbase.dll/kernel32.dll");
            return;
        }
    }

    using CreateProcessInternalW_t = BOOL(WINAPI*)(
        HANDLE hUserToken, LPCWSTR lpApplicationName, LPWSTR lpCommandLine,
        LPSECURITY_ATTRIBUTES lpProcessAttributes,
        LPSECURITY_ATTRIBUTES lpThreadAttributes, WINBOOL bInheritHandles,
        DWORD dwCreationFlags, LPVOID lpEnvironment, LPCWSTR lpCurrentDirectory,
        LPSTARTUPINFOW lpStartupInfo,
        LPPROCESS_INFORMATION lpProcessInformation,
        PHANDLE hRestrictedUserToken);
    CreateProcessInternalW_t pCreateProcessInternalW =
        (CreateProcessInternalW_t)GetProcAddress(kernelModule,
                                                 "CreateProcessInternalW");
    if (!pCreateProcessInternalW) {
        Wh_Log(L"No CreateProcessInternalW");
        return;
    }

    STARTUPINFO si{
        .cb = sizeof(STARTUPINFO),
        .dwFlags = STARTF_FORCEOFFFEEDBACK,
    };
    PROCESS_INFORMATION pi;
    if (!pCreateProcessInternalW(nullptr, currentProcessPath, commandLine,
                                 nullptr, nullptr, FALSE, NORMAL_PRIORITY_CLASS,
                                 nullptr, nullptr, &si, &pi, nullptr)) {
        Wh_Log(L"CreateProcess failed");
        return;
    }

    CloseHandle(pi.hProcess);
    CloseHandle(pi.hThread);
}

void Wh_ModSettingsChanged() {
    if (g_isToolModProcessLauncher) {
        return;
    }

    WhTool_ModSettingsChanged();
}

void Wh_ModUninit() {
    if (g_isToolModProcessLauncher) {
        return;
    }

    WhTool_ModUninit();
    ExitProcess(0);
}
