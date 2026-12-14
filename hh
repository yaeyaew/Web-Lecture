<!DOCTYPE html>
<html lang="ko">
<head>
<meta charset="UTF-8">
<meta name="viewport" content="width=device-width, initial-scale=1.0">
<title>네옹엔비옹</title>

<style>
:root {
  --ivory:#fffef6;
  --cream:#f8fbe9;
  --beige:#edf6dc;
  --sand:#dcefc5;
  --brown:#648344;
  --dark:#43583a;
  --soft-brown:#82996c;
  --line:#e1edcf;
  --white:#fffefa;
  --green:#91bd58;
  --light-green:#eaf6d8;
  --red:#cf8b80;
  --gold:#c5ad58;
}

* { box-sizing:border-box; }

body {
  margin:0;
  padding:20px 14px;
  font-family:Arial,sans-serif;
  background:linear-gradient(135deg,#f4f9df,#eaf5d6,#e1f0ce);
  color:var(--dark);
}

.container {
  max-width:760px;
  margin:20px auto;
  padding:27px 23px;
  background:var(--white);
  border:1px solid #e8efd9;
  border-radius:25px;
  box-shadow:0 8px 28px rgba(91,132,55,.10);
}

.page { display:none; }
.active { display:block; }

h1 {
  text-align:center;
  color:var(--brown);
  font-size:27px;
  margin:8px 0 13px;
}

h2 {
  color:var(--brown);
  text-align:center;
}

h3 { color:var(--brown); }

.subtitle {
  text-align:center;
  color:var(--soft-brown);
  font-size:13px;
  margin-bottom:25px;
  line-height:1.6;
}

button {
  width:100%;
  padding:14px;
  border:none;
  border-radius:13px;
  background:#91bd58;
  color:white;
  font-size:15px;
  cursor:pointer;
  margin-top:10px;
  transition:.2s;
}

button:hover {
  opacity:.88;
  transform:translateY(-1px);
}

.back {
  background:#edf3e3;
  color:#6f8957;
}

.dark-btn { background:#789d4f; }
.danger { background:#c98b7d; }
.accept { background:#8eb957; }
.reject { background:#c98b7d; }

label {
  display:block;
  font-size:14px;
  font-weight:bold;
  margin-top:12px;
  color:#627d49;
}

input,select,textarea {
  width:100%;
  padding:12px;
  margin-top:7px;
  margin-bottom:10px;
  border:1px solid var(--line);
  border-radius:10px;
  font-size:14px;
  background:#fffefa;
  color:var(--dark);
  outline:none;
}

input:focus,select:focus,textarea:focus {
  border-color:#9bc66b;
  box-shadow:0 0 0 2px rgba(145,189,88,.18);
}

textarea { resize:vertical; }
.other-input { display:none; }
.hidden { display:none !important; }

/* 첫 화면 */

.home-layout {
  display:grid;
  grid-template-columns:minmax(0,.9fr) minmax(0,1.1fr);
  gap:22px;
  align-items:center;
  margin-top:22px;
}

.home-photo {
  width:100%;
  height:310px;
  overflow:hidden;
  border-radius:18px;
  background:linear-gradient(145deg,#eaf5d9,#f8fbe9);
  border:1px solid var(--line);
  display:flex;
  align-items:center;
  justify-content:center;
}

.home-photo img {
  width:100%;
  height:100%;
  object-fit:cover;
  display:block;
}

.photo-placeholder {
  color:#82996c;
  text-align:center;
  font-size:13px;
  line-height:1.8;
  padding:15px;
}

.home-actions {
  display:flex;
  flex-direction:column;
  gap:8px;
}

.home-actions button {
  min-height:62px;
  margin:0;
  text-align:left;
  padding:15px 17px;
  background:#eaf5d9;
  color:#58783d;
  border:1px solid #dcebc9;
  font-weight:bold;
}

.home-actions button.business-button {
  background:#f0f6df;
  border-color:#e3edcf;
}

.home-actions button span {
  display:block;
  font-size:11px;
  font-weight:normal;
  color:#82996c;
  margin-top:5px;
}

.home-confirm {
  max-width:390px;
  margin:24px auto 5px;
  padding:15px 18px;
  border-radius:15px;
  background:#f3f8e7;
  border:1px solid #e4edcf;
  text-align:center;
}

.home-confirm p {
  font-size:12px;
  color:#82996c;
  margin:4px 0 8px;
}

.home-confirm button {
  max-width:230px;
  margin:5px auto 0;
  padding:11px;
  background:#91b95f;
}

/* 네잎클로버 관리자 버튼 */

.gear {
  display:flex;
  justify-content:flex-end;
  margin-top:20px;
}

.gear button {
  width:43px;
  height:43px;
  border-radius:50%;
  background:#eaf5d9;
  color:#719b49;
  font-size:24px;
  padding:0;
  margin:0;
}

/* 로그인 */

.admin-header {
  text-align:center;
  background:#edf6df;
  padding:18px;
  border-radius:16px;
  margin-bottom:20px;
}

.admin-header h1 { margin:0; }

.admin-warning {
  text-align:center;
  color:#82996c;
  font-size:11px;
  margin-top:5px;
}

.hint {
  color:#82996c;
  font-size:11px;
  margin:4px 0 8px;
}

/* 홈 안내 / 서비스 */

.home-section {
  margin-top:20px;
  padding:17px;
  background:#f3f8e7;
  border:1px solid #e4edcf;
  border-radius:17px;
  text-align:center;
}

.home-section h3 {
  color:var(--brown);
  margin:5px 0 8px;
  font-size:16px;
}

.home-section p {
  color:#82996c;
  font-size:12px;
  margin:5px 0 12px;
}

.service-area {
  margin-top:25px;
  padding:15px;
  background:#f0f6e3;
  border-radius:17px;
}

.service-card {
  background:white;
  padding:13px;
  border-radius:12px;
  margin-bottom:10px;
  border:1px solid var(--line);
}

.service-card label {
  display:flex;
  align-items:center;
  gap:8px;
  margin:0;
}

.service-card input[type=checkbox],
.none-option input {
  width:18px;
  height:18px;
  margin:0;
  accent-color:#91bd58;
}

.service-card p {
  font-size:12px;
  color:#82996c;
}

.price {
  margin-left:auto;
  color:#719b49;
  font-weight:bold;
}

.payment-notice {
  display:none;
  padding:13px;
  background:#e8f4d8;
  border-radius:12px;
  color:#648344;
  text-align:center;
  font-size:13px;
  line-height:1.7;
}

.none-option {
  display:flex;
  align-items:center;
  gap:8px;
  padding:12px;
}

/* 관리자 메뉴 */

.admin-menu {
  display:grid;
  grid-template-columns:repeat(2,1fr);
  gap:10px;
}

.admin-menu button {
  min-height:85px;
  background:#eaf5d9;
  color:#648344;
  font-size:14px;
  margin:0;
}

.admin-menu button span {
  display:block;
  font-size:24px;
  margin-bottom:7px;
}

.panel {
  background:#f3f8e7;
  border-radius:15px;
  padding:14px;
  margin-top:15px;
}

.panel h3 { color:var(--brown); }

/* 캘린더 */

.calendar-head {
  display:flex;
  justify-content:space-between;
  align-items:center;
  gap:8px;
}

.calendar-head button {
  width:42px;
  margin:0;
  background:#e5f1d4;
  color:#648344;
}

.calendar-grid {
  display:grid;
  grid-template-columns:repeat(7,1fr);
  gap:4px;
  margin-top:12px;
}

.weekday {
  text-align:center;
  font-size:12px;
  font-weight:bold;
  padding:8px 0;
  color:#82996c;
}

.day {
  min-height:76px;
  border:1px solid #e8efdc;
  border-radius:9px;
  background:white;
  padding:5px 2px;
  text-align:center;
  cursor:pointer;
  font-size:12px;
  position:relative;
  overflow:hidden;
}

.day.today {
  background:#e9f5d8;
  border:2px solid #91bd58;
  color:#58783d;
  font-weight:bold;
}

.day.selected { border:2px solid #83ad4e; }

.day.empty {
  background:transparent;
  border:none;
  cursor:default;
}

.day small {
  display:block;
  font-size:9px;
  margin-top:3px;
  overflow:hidden;
  line-height:1.3;
  word-break:break-word;
}

.day .count {
  color:#719b49;
  font-weight:bold;
}

.day .holiday-label {
  color:#b77b6d;
  font-weight:bold;
}

.day .birthday-label {
  color:#a18c49;
  font-weight:bold;
}

.color-legend {
  display:flex;
  flex-wrap:wrap;
  gap:9px;
  margin:15px 0;
  font-size:11px;
  color:#82996c;
}

.legend-item {
  display:flex;
  align-items:center;
  gap:4px;
}

.legend-dot {
  width:10px;
  height:10px;
  border-radius:50%;
}

.special-day {
  padding:10px;
  border-radius:10px;
  margin-bottom:8px;
  background:#eaf5d9;
  color:#648344;
  font-size:13px;
}

/* 일정 / 요청 */

.event {
  background:white;
  border:1px solid #e8efdc;
  border-left:5px solid #91bd58;
  padding:12px;
  border-radius:12px;
  margin-bottom:10px;
  font-size:13px;
  line-height:1.7;
}

.event-title {
  font-weight:bold;
  color:#648344;
  font-size:15px;
}

.event-summary {
  line-height:1.9;
  font-size:13px;
  color:#596d49;
}

.business-label {
  display:inline-block;
  padding:5px 9px;
  border-radius:10px;
  background:#f0f5df;
  color:#71834f;
  font-size:11px;
  font-weight:bold;
  margin-top:5px;
}

.personal-label {
  display:inline-block;
  padding:5px 9px;
  border-radius:10px;
  background:#eaf5d9;
  color:#648344;
  font-size:11px;
  font-weight:bold;
  margin-top:5px;
}

.row-buttons {
  display:flex;
  gap:7px;
}

.row-buttons button {
  flex:1;
  font-size:12px;
  padding:10px 4px;
}

.request-card {
  background:white;
  padding:15px;
  border-radius:14px;
  margin-bottom:13px;
  border:1px solid #e4edcf;
}

.status {
  display:inline-block;
  padding:5px 9px;
  border-radius:15px;
  font-size:11px;
  background:#edf3e3;
  color:#789064;
}

.status.accepted {
  background:#e5f2d8;
  color:#648344;
}

.status.rejected {
  background:#f6e9e5;
  color:#a87568;
}

.notice {
  background:#f2f7e7;
  padding:12px;
  border-radius:10px;
  color:#748b5e;
  font-size:12px;
  line-height:1.7;
}

/* 결제관리 */

.payment-total {
  background:#eaf5d9;
  padding:20px;
  border-radius:16px;
  text-align:center;
  margin:15px 0;
}

.payment-total h2 {
  font-size:27px;
  margin:10px 0;
}

.payment-item {
  background:white;
  padding:15px;
  border:1px solid #e4edcf;
  border-radius:14px;
  margin:12px 0;
}

.payment-item .amount {
  font-size:20px;
  color:#719b49;
  font-weight:bold;
}

/* 확인 코드 */

.code-box {
  background:#f1f7e5;
  border:1px dashed #a9c987;
  border-radius:16px;
  padding:20px 12px;
  text-align:center;
  margin:20px 0;
}

.code-value {
  font-size:25px;
  font-weight:bold;
  letter-spacing:3px;
  color:#648344;
  margin:12px 0;
  word-break:break-all;
}

.result-card {
  background:#f8faef;
  border:1px solid #e4edcf;
  border-radius:15px;
  padding:17px;
  margin-top:18px;
  line-height:1.8;
  font-size:14px;
}

.result-reply {
  background:white;
  border-radius:12px;
  padding:14px;
  margin-top:15px;
  color:#648344;
  white-space:pre-wrap;
  word-break:break-word;
}

.result-status {
  display:inline-block;
  padding:7px 14px;
  border-radius:20px;
  background:#edf3e3;
  color:#789064;
  font-weight:bold;
}

.result-status.accepted {
  background:#e5f2d8;
  color:#648344;
}

.result-status.rejected {
  background:#f6e9e5;
  color:#a87568;
}

@media(max-width:560px) {
  .container { padding:21px 14px; }

  .home-layout {
    grid-template-columns:minmax(0,.85fr) minmax(0,1.15fr);
    gap:12px;
  }

  .home-photo { height:245px; }

  .home-actions button {
    min-height:57px;
    padding:11px;
    font-size:13px;
  }

  .home-actions button span { font-size:10px; }

  .day { min-height:68px; }
  .day small { font-size:8px; }
}

@media(max-width:360px) {
  .home-layout {
    grid-template-columns:1fr;
  }

  .home-photo { height:220px; }

  .home-actions {
    display:grid;
    grid-template-columns:1fr 1fr;
  }

  .code-value { font-size:21px; }
}
</style>
</head>

<body>
<div class="container">

<!-- 첫 화면 -->
<div id="home" class="page active">

  <h1>유예지와 데이트♡</h1>
  

  <div class="home-layout">

    <div class="home-photo">
      <img src="photo.jpg" alt="첫 화면 사진"
           onerror="this.style.display='none';this.nextElementSibling.style.display='block';">
      <div class="photo-placeholder" style="display:none">
        사진을 넣어주세요 ♡<br>
        photo.jpg
      </div>
    </div>

    <div class="home-actions">
      <button onclick="showPage('personal')">
        💌 개인 데이트 신청
      </button>

      <button class="business-button" onclick="showPage('business')">
        💼  비즈니스 신청
      </button>
    </div>

  </div>

  <div class="home-confirm">
    <strong>  이미 신청하셨나요?</strong>
    <button onclick="showPage('resultCheckPage')">
      🔍 신청 결과 확인
    </button>
  </div>

  <div class="gear">
    <button onclick="showPage('login')" title="관리자">🍀</button>
  </div>

</div>


<!-- 관리자 로그인 -->
<div id="login" class="page">

  <h1>🔒 관리자 전용 🔒</h1>
  <p class="admin-warning"> 유예지님 외 입장금지 🚨</p>

  <div class="admin-header">
    <p style="font-size:12px;color:#82996c;margin:5px 0 0">
      관리자 페이지에 접속합니다.
    </p>
  </div>

  <label>🔑 관리자 비밀번호</label>
  <p class="hint">힌트 4자리</p>

  <input type="password" id="adminPassword"
    placeholder="비밀번호를 입력해 주세요."
    onkeydown="if(event.key==='Enter')login()">

  <button onclick="login()">🔓 로그인</button>
  <button class="back" onclick="showPage('home')">← 뒤로 가기</button>

</div>


<!-- 개인 신청 -->
<div id="personal" class="page">

  <h1>💗 개인 데이트 신청 💗 </h1>


  <label> 이름</label>
  <input id="personalName" placeholder="이름을 입력해 주세요.">

  <label> 날짜</label>
  <input id="personalDate" placeholder="예: 11월 25일">

  <label> 시간</label>
  <input type="time" id="personalTime">

  <label>📍 장소</label>
  <select id="personalPlace"
    onchange="showOther('personalPlace','personalPlaceOther')">
    <option>서울</option>
    <option>창원</option>
    <option>대구</option>
    <option>뉴욕</option>
    <option>상하이</option>
    <option>밀라노</option>
    <option>바르셀로나</option>
    <option>기타</option>
  </select>
  <input id="personalPlaceOther" class="other-input" placeholder="장소 입력">

  <label>🍽️ 식사 메뉴</label>
  <select id="personalFood"
    onchange="showOther('personalFood','personalFoodOther')">
    <option>스시</option>
    <option>햄버거</option>
    <option>피자</option>
    <option>샐러드</option>
    <option>국밥</option>
    <option>마라탕</option>
    <option>기타</option>
  </select>
  <input id="personalFoodOther" class="other-input" placeholder="음식 입력">

  <label>💌 전달 메시지</label>
  <textarea id="personalMessage" rows="4"
    placeholder="메세지를 입력해 주세요."></textarea>

  <div class="service-area">

    <h2>💎 유료 결제 선택 💎</h2>
    <p class="subtitle">원하는 서비스를 선택해 보세요.</p>

    <div class="service-card">
      <label>
        <input type="checkbox" class="personal-service"
          id="personalSmile" onchange="serviceChanged()">
        <span> 미소</span>
        <span class="price">무료</span>
      </label>
      <p>(기분 따라 차별지급)</p>
    </div>

    <div class="service-card">
      <label>
        <input type="checkbox" class="personal-service"
          id="personalPriority" onchange="serviceChanged()">
        <span>⭐ 데이트 우선예약</span>
        <span class="price">유료</span>
      </label>
      <p>데이트 신청 우선 검토 요청</p>
      <div id="personalPriorityPrice" class="other-input">
        <label> 금액 (최소 10,000원~)</label>
        <input type="number" id="personalPriorityAmount"
          min="10000" step="1000" placeholder="금액 입력">
      </div>
    </div>

    <div class="service-card">
      <label>
        <input type="checkbox" class="personal-service"
          id="personalPass" onchange="serviceChanged()">
        <span>🍀 까방권 1회</span>
        <span class="price">유료</span>
      </label>
      <p>잘못했을 시 용서 기회 1회 제공</p>
      <div id="personalPassPrice" class="other-input">
        <label> 금액 (최소 10,000원~)</label>
        <input type="number" id="personalPassAmount"
          min="10000" step="1000" placeholder="금액 입력">
      </div>
    </div>

    <label class="none-option">
      <input type="checkbox" id="personalNone" onchange="selectNone()">
      선택 안함
    </label>

    <div id="personalPayment" class="payment-notice">
      💳 <strong>후불결제입니다.</strong><br>
      (확인함)
    </div>

  </div>

  <button onclick="submitRequest()">💌 데이트 신청하기</button>
  <button class="back" onclick="showPage('home')">← 처음으로</button>

</div>


<!-- 비즈니스 신청 -->
<div id="business" class="page">

  <h1>💼 비즈니스 신청</h1>


  <label> 신청자 이름</label>
  <input id="businessName" placeholder="이름 또는 회사명을 입력해 주세요">

  <label> 참여 인원</label>
  <input type="number" id="businessPeople"
    min="1" placeholder="예: 3">

  <label> 날짜</label>
  <input id="businessDate" placeholder="예: 11월 25일">

  <label> 시간</label>
  <input type="time" id="businessTime">

  <label> 장소</label>
  <select id="businessPlace"
    onchange="showOther('businessPlace','businessPlaceOther')">
    <option>서울</option>
    <option>창원</option>
    <option>대구</option>
    <option>뉴욕</option>
    <option>상하이</option>
    <option>밀라노</option>
    <option>바르셀로나</option>
    <option>기타</option>
  </select>
  <input id="businessPlaceOther" class="other-input" placeholder="장소 입력">

  <label>📝 업무 및 신청 내용</label>
  <textarea id="businessWork" rows="4"
    placeholder="업무내용 입력해 주세요."></textarea>



  <button onclick="submitBusinessRequest()">💼 비즈니스 신청하기</button>
  <button class="back" onclick="showPage('home')">← 처음으로</button>

</div>


<!-- 신청 완료 -->
<div id="confirmationPage" class="page">

  <h1>🎉 신청 완료!</h1>
  <div class="code-box">
    <p>🔐 나의 신청 확인 코드</p>
    <div class="code-value" id="issuedCode"></div>
    <p style="font-size:12px;color:#82996c">
       코드를  기억해 주세요.<br>
    </p>
  </div>

  <button class="dark-btn" onclick="copyIssuedCode()">
    📋 신청 확인 코드 복사하기
  </button>

  <button onclick="showPage('resultCheckPage')">
    🔎 신청 결과 확인하기
  </button>

  <button class="back" onclick="showPage('home')">
    🏡 처음 화면으로
  </button>

</div>


<!-- 신청 결과 확인 -->
<div id="resultCheckPage" class="page">

  <h1>🔎 신청 결과 확인</h1>
  <p class="subtitle">발급받은 확인 코드를 입력해 주세요.</p>

  <label>🔐 신청 확인 코드</label>
  <input id="searchCode"
    placeholder="예: 123"
    autocomplete="off"
    onkeydown="if(event.key==='Enter')checkRequestResult()">

  <button onclick="checkRequestResult()">🔍 결과 확인하기</button>

  <div id="resultOutput"></div>

  <button class="back" onclick="showPage('home')">← 처음으로</button>

</div>


<!-- 관리자 대시보드 -->
<div id="dashboard" class="page">

  <div class="admin-header">
    <h1>🍀 Yeji Admin 🍀</h1>
    <p style="font-size:12px;color:#82996c">관리자 전용 페이지</p>
  </div>

  <div class="admin-menu">

    <button onclick="openCalendar()">
      <span>📅</span>캘린더
    </button>

    <button onclick="openRequests()">
      <span>📩</span>요청
      <b id="requestCount"></b>
    </button>

    <button onclick="openAddSchedule()">
      <span>➕</span>일정 추가
    </button>

    <button onclick="openPayments()">
      <span>💳</span>결제관리
      <b id="paymentCount"></b>
    </button>

  </div>

  <button class="back" onclick="logout()">🚪 로그아웃</button>

</div>


<!-- 결제관리 -->
<div id="paymentsPage" class="page">

  <h1>💳 결제관리</h1>
  <p class="subtitle">예지의 유료서비스 결제 내역</p>

  <div class="payment-total">
    <p>💰 총 미결제 금액</p>
    <h2 id="totalUnpaid">0원</h2>
    <p id="unpaidCount">미결제 0건</p>
  </div>

  <div class="notice">
    데이트 신청 시 선택한 유료서비스가 자동으로 등록됩니다.<br>
    입금 확인 후 결제 완료 및 삭제 버튼을 눌러주세요.
  </div>

  <div id="paymentList"></div>

  <button class="back" onclick="showPage('dashboard')">← 관리자 메뉴</button>

</div>


<!-- 캘린더 -->
<div id="calendarPage" class="page">

  <h1>📅 나의 일정표</h1>

  <div class="calendar-head">
    <button onclick="changeMonth(-1)">◀</button>
    <h2 id="monthTitle"></h2>
    <button onclick="changeMonth(1)">▶</button>
  </div>

  <div class="color-legend">
    <div class="legend-item"><span class="legend-dot" style="background:#cce9a9"></span>연두</div>
    <div class="legend-item"><span class="legend-dot" style="background:#91bd58"></span>세이지</div>
    <div class="legend-item"><span class="legend-dot" style="background:#b9dc8b"></span>그린</div>
    <div class="legend-item"><span class="legend-dot" style="background:#f0e8bd"></span>크림</div>
    <div class="legend-item"><span class="legend-dot" style="background:#d6e9bd"></span>올리브</div>
    <div class="legend-item"><span class="legend-dot" style="background:#e5c5b9"></span>코랄</div>
  </div>



  <div class="calendar-grid" id="calendarGrid"></div>

  <div class="panel" id="selectedDayPanel">
    <h3>🌷 날짜를 선택해 주세요</h3>
    <p>선택한 날짜의 일정이 표시됩니다.</p>
  </div>

  <button class="back" onclick="showPage('dashboard')">← 관리자 메뉴</button>

</div>


<!-- 요청함 -->
<div id="requestsPage" class="page">

  <h1>📩 신청 요청함</h1>
  <p class="subtitle">개인 데이트 및 비즈니스 신청 내역</p>

  <div id="requestList"></div>

  <button class="back" onclick="showPage('dashboard')">← 관리자 메뉴</button>

</div>


<!-- 직접 일정 추가 -->
<div id="addSchedulePage" class="page">

  <h1>➕ 일정 추가</h1>

  <label>📌 일정 종류</label>
  <select id="newType">
    <option value="개인">개인 일정</option>
    <option value="비즈니스">비즈니스 일정</option>
  </select>

  <label>👥 누구와 함께하나요?</label>
  <input id="newTitle" placeholder="예: 친구와 저녁식사">

  <label>📅 날짜</label>
  <input type="date" id="newDate">

  <label>⏰ 시간</label>
  <input type="time" id="newTime">

  <label>📍 장소</label>
  <input id="newPlace" placeholder="장소 입력">

  <label>📝 일정 내용 (선택)</label>
  <textarea id="newDescription" rows="3"
    placeholder="내용을 입력하세요."></textarea>

  <label>🎨 캘린더 표시 색상</label>
  <select id="newColor"></select>

  <button onclick="addSchedule()">💾 일정 저장하기</button>
  <button class="back" onclick="showPage('dashboard')">← 관리자 메뉴</button>

</div>


<!-- 날짜별 상세 -->
<div id="dayDetailPage" class="page">

  <h1>📋 일정 상세</h1>
  <h2 id="detailDate"></h2>

  <div id="detailSpecial"></div>
  <div id="detailEvents"></div>

  <button class="back" onclick="openCalendar()">← 캘린더</button>

</div>

</div>


<script>
// ===============================
// 데이터 저장
// ===============================

let requests = JSON.parse(localStorage.getItem('yejiRequests') || '[]');
let schedules = JSON.parse(localStorage.getItem('yejiSchedules') || '[]');
let payments = JSON.parse(localStorage.getItem('yejiPayments') || '[]');

function saveData() {
  localStorage.setItem('yejiRequests', JSON.stringify(requests));
  localStorage.setItem('yejiSchedules', JSON.stringify(schedules));
  localStorage.setItem('yejiPayments', JSON.stringify(payments));
}

function uid() {
  return Date.now().toString() + Math.random().toString(36).slice(2,7);
}


// ===============================
// 확인 코드 생성
// 숫자 3자리, 중복 시 4자리
// ===============================

function generateConfirmationCode() {
  let code;
  let attempts = 0;

  do {
    const length = attempts < 800 ? 3 : 4;
    const min = length === 3 ? 100 : 1000;
    const max = length === 3 ? 999 : 9999;

    const number = Math.floor(Math.random() * (max-min+1)) + min;
    code = String(number);
    attempts++;

  } while (
    requests.some(r => {
      const savedCode = String(r.confirmationCode || '')
        .toUpperCase()
        .replace(/^YEJI-/, '')
        .replace(/\s/g, '');
      return savedCode === code;
    })
    && attempts < 10000
  );

  return code;
}


// ===============================
// 화면 이동
// ===============================

function showPage(page) {
  document.querySelectorAll('.page').forEach(p => {
    p.classList.remove('active');
  });

  document.getElementById(page).classList.add('active');
}


// ===============================
// 관리자 로그인
// ===============================

function login() {
  const pw = document.getElementById('adminPassword').value;

  if (pw === '321110') {
    document.getElementById('adminPassword').value = '';
    updateRequestCount();
    updatePaymentCount();
    showPage('dashboard');
  } else {
    alert('비밀번호가 올바르지 않습니다.');
  }
}

function logout() {
  showPage('home');
}


// ===============================
// 기타 입력창
// ===============================

function showOther(selectId,inputId) {
  const select = document.getElementById(selectId);
  const input = document.getElementById(inputId);

  input.style.display = select.value === '기타' ? 'block' : 'none';
}


// ===============================
// 유료서비스
// ===============================

function serviceChanged() {
  const selected = document.querySelectorAll('.personal-service:checked');
  const none = document.getElementById('personalNone');

  if (selected.length > 0) none.checked = false;

  document.getElementById('personalPayment').style.display =
    selected.length > 0 ? 'block' : 'none';

  document.getElementById('personalPassPrice').style.display =
    document.getElementById('personalPass').checked ? 'block' : 'none';

  document.getElementById('personalPriorityPrice').style.display =
    document.getElementById('personalPriority').checked ? 'block' : 'none';
}

function selectNone() {
  if (!document.getElementById('personalNone').checked) return;

  document.querySelectorAll('.personal-service').forEach(item => {
    item.checked = false;
  });

  document.getElementById('personalPassPrice').style.display = 'none';
  document.getElementById('personalPriorityPrice').style.display = 'none';
  document.getElementById('personalPassAmount').value = '';
  document.getElementById('personalPriorityAmount').value = '';
  document.getElementById('personalPayment').style.display = 'none';
}


// ===============================
// 날짜 변환
// ===============================

function parseDate(value) {
  const match = value.trim().match(/(\d{1,2})월\s*(\d{1,2})일?/);

  if (!match) return '';

  const year = new Date().getFullYear();
  const month = Number(match[1]);
  const day = Number(match[2]);
  const date = new Date(year, month - 1, day);

  if (date.getMonth() !== month - 1 || date.getDate() !== day) return '';

  return `${year}-${String(month).padStart(2,'0')}-${String(day).padStart(2,'0')}`;
}

function formatDate(date) {
  const [y,m,d] = date.split('-');
  return `${Number(m)}월 ${Number(d)}일`;
}

function getPlace(selectId,otherId) {
  const value = document.getElementById(selectId).value;
  return value === '기타'
    ? document.getElementById(otherId).value.trim()
    : value;
}


// ===============================
// 개인 데이트 신청
// ===============================

function submitRequest() {
  const name = document.getElementById('personalName').value.trim();
  const dateText = document.getElementById('personalDate').value.trim();

  if (!name || !dateText) {
    alert('이름과 날짜를 입력해 주세요.');
    return;
  }

  const date = parseDate(dateText);

  if (!date) {
    alert('날짜를 11월 25일 형식으로 입력해 주세요.');
    return;
  }

  const pass = document.getElementById('personalPass').checked;
  const priority = document.getElementById('personalPriority').checked;

  const passAmount = Number(document.getElementById('personalPassAmount').value);
  const priorityAmount = Number(document.getElementById('personalPriorityAmount').value);

  if (pass && (!Number.isFinite(passAmount) || passAmount < 10000)) {
    alert('까방권은 10,000원 이상 입력해 주세요.');
    return;
  }

  if (priority && (!Number.isFinite(priorityAmount) || priorityAmount < 10000)) {
    alert('데이트 우선예약은 10,000원 이상 입력해 주세요.');
    return;
  }

  const services = [];

  if (document.getElementById('personalSmile').checked) {
    services.push('특별미소 (무료)');
  }

  if (priority) {
    services.push(`데이트 우선예약 (${priorityAmount.toLocaleString()}원)`);
  }

  if (pass) {
    services.push(`까방권 1회 (${passAmount.toLocaleString()}원)`);
  }

  if (document.getElementById('personalNone').checked || services.length === 0) {
    services.push('선택 안함');
  }

  const place = getPlace('personalPlace','personalPlaceOther');
  const food = getPlace('personalFood','personalFoodOther');

  if (!place || !food) {
    alert('장소와 식사 메뉴를 확인해 주세요.');
    return;
  }

  const requestId = uid();
  const confirmationCode = generateConfirmationCode();

  const request = {
    id:requestId,
    confirmationCode,
    type:'개인',
    name,
    date,
    dateText,
    time:document.getElementById('personalTime').value,
    place,
    food,
    message:document.getElementById('personalMessage').value,
    services,
    status:'대기',
    reply:'',
    created:new Date().toLocaleString('ko-KR')
  };

  requests.unshift(request);

  if (priority) {
    payments.unshift({
      id:uid(),
      requestId,
      name,
      dateText,
      item:'데이트 우선예약',
      amount:priorityAmount,
      status:'미결제'
    });
  }

  if (pass) {
    payments.unshift({
      id:uid(),
      requestId,
      name,
      dateText,
      item:'까방권 1회',
      amount:passAmount,
      status:'미결제'
    });
  }

  saveData();
  showConfirmation(confirmationCode);
  resetPersonal();
}


// ===============================
// 비즈니스 신청
// ===============================

function submitBusinessRequest() {
  const name = document.getElementById('businessName').value.trim();
  const people = Number(document.getElementById('businessPeople').value);
  const dateText = document.getElementById('businessDate').value.trim();
  const date = parseDate(dateText);
  const place = getPlace('businessPlace','businessPlaceOther');
  const work = document.getElementById('businessWork').value.trim();

  if (!name || !dateText || !work) {
    alert('이름, 날짜, 업무 내용을 입력해 주세요.');
    return;
  }

  if (!date) {
    alert('날짜를 11월 25일 형식으로 입력해 주세요.');
    return;
  }

  if (!people || people < 1) {
    alert('참여 인원을 입력해 주세요.');
    return;
  }

  if (!place) {
    alert('장소를 입력해 주세요.');
    return;
  }

  const confirmationCode = generateConfirmationCode();

  requests.unshift({
    id:uid(),
    confirmationCode,
    type:'비즈니스',
    name,
    people,
    date,
    dateText,
    time:document.getElementById('businessTime').value,
    place,
    work,
    message:document.getElementById('businessMessage').value,
    status:'대기',
    reply:'',
    created:new Date().toLocaleString('ko-KR')
  });

  saveData();

  document.getElementById('businessName').value = '';
  document.getElementById('businessPeople').value = '';
  document.getElementById('businessDate').value = '';
  document.getElementById('businessTime').value = '';
  document.getElementById('businessPlace').selectedIndex = 0;
  document.getElementById('businessPlaceOther').value = '';
  document.getElementById('businessPlaceOther').style.display = 'none';
  document.getElementById('businessWork').value = '';
  document.getElementById('businessMessage').value = '';

  showConfirmation(confirmationCode);
}

function showConfirmation(code) {
  document.getElementById('issuedCode').textContent = code;
  updateRequestCount();
  updatePaymentCount();
  showPage('confirmationPage');
}


// ===============================
// 확인 코드 복사
// ===============================

function copyIssuedCode() {
  const code = document.getElementById('issuedCode').textContent;

  if (navigator.clipboard && window.isSecureContext) {
    navigator.clipboard.writeText(code)
      .then(() => alert('신청 확인 코드가 복사되었습니다!'))
      .catch(() => alert('확인 코드: ' + code));
  } else {
    alert('신청 확인 코드를 복사해 주세요: ' + code);
  }
}


// ===============================
// 신청 결과 확인
// ===============================

function checkRequestResult() {
  const input = document.getElementById('searchCode').value
    .trim()
    .toUpperCase()
    .replace(/\s/g,'');

  const normalizedInput = input.replace(/^YEJI-/, '');

  const output = document.getElementById('resultOutput');

  if (!input) {
    alert('신청 확인 코드를 입력해 주세요.');
    return;
  }

  const request = requests.find(r => {
    const savedCode = String(r.confirmationCode || '')
      .toUpperCase()
      .replace(/\s/g,'')
      .replace(/^YEJI-/, '');

    return savedCode === normalizedInput;
  });

  if (!request) {
    output.innerHTML = `
      <div class="notice" style="margin-top:15px">
        일치하는 신청 내역을 찾을 수 없습니다.<br>
        확인 코드를 다시 확인해 주세요.
      </div>`;
    return;
  }

  const statusClass =
    request.status === '수락' ? 'accepted' :
    request.status === '거절' ? 'rejected' : '';

  const statusText =
    request.status === '대기' ? '확인 대기 중' :
    request.status === '수락' ? '신청 수락' : '신청 거절';

  output.innerHTML = `
    <div class="result-card">
      <h3 style="text-align:center">📋 신청 결과</h3>
      <p>신청 종류: ${escapeHTML(request.type || '개인')}</p>
      <p>신청자: ${escapeHTML(request.name)}</p>
      <p>신청 날짜: ${escapeHTML(request.dateText)}</p>
      <p>신청 시간: ${escapeHTML(request.time || '미정')}</p>
      <p>장소: ${escapeHTML(request.place || '미정')}</p>
      <p>현재 상태:
        <span class="result-status ${statusClass}">${statusText}</span>
      </p>
      <div class="result-reply">
        <strong>💌 예지의 메시지</strong>
        <p>${escapeHTML(request.reply || '아직 예지의 답변이 등록되지 않았습니다. 조금만 기다려 주세요!')}</p>
      </div>
      <p style="font-size:11px;color:#82996c">
        신청 확인 코드: ${escapeHTML(request.confirmationCode || '')}
      </p>
    </div>`;
}


// ===============================
// 개인 신청 초기화
// ===============================

function resetPersonal() {
  [
    'personalName','personalDate','personalTime',
    'personalPlaceOther','personalFoodOther','personalMessage',
    'personalPassAmount','personalPriorityAmount'
  ].forEach(id => document.getElementById(id).value = '');

  document.getElementById('personalPlace').selectedIndex = 0;
  document.getElementById('personalFood').selectedIndex = 0;

  document.querySelectorAll('.personal-service').forEach(item => {
    item.checked = false;
  });

  document.getElementById('personalNone').checked = false;
  document.getElementById('personalPayment').style.display = 'none';
  document.getElementById('personalPassPrice').style.display = 'none';
  document.getElementById('personalPriorityPrice').style.display = 'none';
  document.getElementById('personalPlaceOther').style.display = 'none';
  document.getElementById('personalFoodOther').style.display = 'none';
}


// ===============================
// 관리자 메뉴
// ===============================

function updateRequestCount() {
  const count = requests.filter(r => r.status === '대기').length;
  document.getElementById('requestCount').textContent = count ? `(${count})` : '';
}

function updatePaymentCount() {
  const count = payments.filter(p => p.status === '미결제').length;
  document.getElementById('paymentCount').textContent = count ? `(${count})` : '';
}

function openRequests() {
  renderRequests();
  showPage('requestsPage');
}

function openCalendar() {
  renderCalendar();
  showPage('calendarPage');
}

function openAddSchedule() {
  document.getElementById('newColor').innerHTML = colorOptions();
  showPage('addSchedulePage');
}


// ===============================
// 결제관리
// ===============================

function openPayments() {
  renderPayments();
  showPage('paymentsPage');
}

function renderPayments() {
  const list = document.getElementById('paymentList');
  const unpaid = payments.filter(p => p.status === '미결제');

  const total = unpaid.reduce((sum,p) => sum + Number(p.amount || 0),0);

  document.getElementById('totalUnpaid').textContent =
    total.toLocaleString('ko-KR') + '원';

  document.getElementById('unpaidCount').textContent =
    '미결제 ' + unpaid.length + '건';

  document.getElementById('paymentCount').textContent =
    unpaid.length ? `(${unpaid.length})` : '';

  list.innerHTML = '';

  if (!unpaid.length) {
    list.innerHTML = `
      <div class="notice" style="margin-top:15px">
        🌱 현재 미결제 내역이 없습니다.
      </div>`;
    return;
  }

  unpaid.forEach(p => {
    const card = document.createElement('div');
    card.className = 'payment-item';

    card.innerHTML = `
      <div class="event-title">${escapeHTML(p.item)}</div>
      <p>신청자: ${escapeHTML(p.name)}</p>
      <p>신청 날짜: ${escapeHTML(p.dateText)}</p>
      <p class="amount">${Number(p.amount).toLocaleString('ko-KR')}원</p>
      <p><span class="status">미결제</span></p>
      <button class="accept" onclick="completePayment('${p.id}')">
        💚 결제 완료 및 삭제
      </button>`;

    list.appendChild(card);
  });
}

function completePayment(id) {
  const payment = payments.find(p => p.id === id);
  if (!payment) return;

  if (!confirm(payment.name + '님의 ' + payment.item + ' 결제를 완료 처리할까요?')) {
    return;
  }

  payments = payments.filter(p => p.id !== id);
  saveData();
  renderPayments();
  alert('결제 완료 처리되었습니다.');
}


// ===============================
// HTML 안전 처리
// ===============================

function escapeHTML(value) {
  return String(value ?? '').replace(/[&<>"']/g, c => ({
    '&':'&amp;',
    '<':'&lt;',
    '>':'&gt;',
    '"':'&quot;',
    "'":'&#39;'
  })[c]);
}


// ===============================
// 캘린더 색상
// ===============================

const COLORS = [
  {value:'#cce9a9',label:'연두'},
  {value:'#91bd58',label:'세이지'},
  {value:'#b9dc8b',label:'라이트 그린'},
  {value:'#f0e8bd',label:'크림'},
  {value:'#d6e9bd',label:'올리브'},
  {value:'#e5c5b9',label:'소프트 코랄'},
  {value:'#dce8d0',label:'그레이 그린'}
];

function colorOptions() {
  return COLORS.map(c =>
    `<option value="${c.value}">${c.label}</option>`
  ).join('');
}


// ===============================
// 요청함 표시
// ===============================

function renderRequests() {
  const list = document.getElementById('requestList');
  list.innerHTML = '';

  if (!requests.length) {
    list.innerHTML = '<div class="notice">🌱 아직 도착한 신청이 없습니다.</div>';
    return;
  }

  requests.forEach(r => {
    const card = document.createElement('div');
    card.className = 'request-card';

    const isBusiness = r.type === '비즈니스';

    card.innerHTML = `
      <div class="event-title">
        ${isBusiness ? '💼 비즈니스 신청' : '💗 개인 데이트 신청'}
      </div>

      <p>
        <span class="status ${
          r.status === '수락' ? 'accepted' :
          r.status === '거절' ? 'rejected' : ''
        }">${escapeHTML(r.status)}</span>
      </p>

      <div class="notice">
        🔐 신청 확인 코드:
        <strong>${escapeHTML(r.confirmationCode || '기존 신청')}</strong>
      </div>

      <p>🙋 신청자: ${escapeHTML(r.name)}</p>
      <p>📅 날짜: ${escapeHTML(r.dateText)}</p>
      <p>⏰ 시간: ${escapeHTML(r.time || '미정')}</p>
      <p>📍 장소: ${escapeHTML(r.place || '미정')}</p>

      ${isBusiness ? `
        <p>👥 참여 인원: ${escapeHTML(r.people || '미입력')}명</p>
        <p>📝 업무 내용: ${escapeHTML(r.work || '')}</p>
        <p>💌 전달 메시지: ${escapeHTML(r.message || '없음')}</p>
      ` : `
        <p>🍽️ 식사: ${escapeHTML(r.food || '')}</p>
        <p>💌 전달 메시지: ${escapeHTML(r.message || '없음')}</p>
        <p>🎀 유료서비스: ${escapeHTML((r.services || []).join(', '))}</p>
      `}

      <p>🕒 신청 시간: ${escapeHTML(r.created || '')}</p>

      <label>💌 예지의 답변 메시지</label>
      <textarea id="reply-${r.id}" rows="3"
        placeholder="신청자에게 전달할 메시지">${escapeHTML(r.reply || '')}</textarea>

      <label>🎨 캘린더 등록 색상</label>
      <select id="color-${r.id}">
        ${colorOptions()}
      </select>

      <div class="row-buttons">
        <button class="accept" onclick="acceptRequest('${r.id}')">💚 수락하기</button>
        <button class="reject" onclick="rejectRequest('${r.id}')">💔 거절하기</button>
      </div>

      <button class="danger" onclick="deleteRequest('${r.id}')">
        🗑️ 요청 삭제하기
      </button>`;

    list.appendChild(card);
  });
}


// ===============================
// 요청 수락 -> 캘린더 등록
// ===============================

function acceptRequest(id) {
  const r = requests.find(item => item.id === id);
  if (!r) return;

  const reply = document.getElementById('reply-' + id).value;
  const color = document.getElementById('color-' + id).value;

  if (!confirm('이 신청을 수락하고 캘린더에 등록할까요?')) return;

  r.status = '수락';
  r.reply = reply;

  const isBusiness = r.type === '비즈니스';

  const title = isBusiness
    ? `${r.name} (${r.people || 1}명)`
    : `${r.name}님`;

  const existingSchedule = schedules.find(s => s.requestId === id);

  const scheduleData = {
    date:r.date,
    title,
    person:r.name,
    time:r.time || '',
    place:r.place || '',
    type:r.type || '개인',
    description:isBusiness
      ? `업무 내용: ${r.work || ''}\n전달 메시지: ${r.message || ''}\n참여 인원: ${r.people || 1}명`
      : `식사: ${r.food || ''}\n메시지: ${r.message || ''}\n서비스: ${(r.services || []).join(', ')}\n예지의 답변: ${reply}`,
    color
  };

  if (existingSchedule) {
    Object.assign(existingSchedule,scheduleData);
  } else {
    schedules.push({
      id:uid(),
      ...scheduleData,
      requestId:id
    });
  }

  saveData();
  renderRequests();
  updateRequestCount();

  alert('수락되었습니다! 💚 캘린더에 일정이 등록됐어요.');
}


// ===============================
// 거절
// ===============================

function rejectRequest(id) {
  const r = requests.find(item => item.id === id);
  if (!r) return;

  if (!confirm('이 신청을 거절할까요?')) return;

  r.status = '거절';
  r.reply = document.getElementById('reply-' + id).value;

  saveData();
  renderRequests();
  updateRequestCount();

  alert('거절 상태와 답변 메시지가 저장되었습니다.');
}


// ===============================
// 요청 삭제
// ===============================

function deleteRequest(id) {
  if (!confirm('이 요청을 삭제할까요?')) return;

  requests = requests.filter(r => r.id !== id);
  saveData();
  renderRequests();
  updateRequestCount();
}


// ===============================
// 직접 일정 추가
// ===============================

function addSchedule() {
  const type = document.getElementById('newType').value;
  const title = document.getElementById('newTitle').value.trim();
  const date = document.getElementById('newDate').value;
  const time = document.getElementById('newTime').value;
  const place = document.getElementById('newPlace').value.trim();
  const description = document.getElementById('newDescription').value.trim();
  const color = document.getElementById('newColor').value;

  if (!title || !date) {
    alert('누구와 함께하는 일정인지와 날짜를 입력해 주세요.');
    return;
  }

  schedules.push({
    id:uid(),
    date,
    title,
    person:title,
    time,
    place,
    description,
    color,
    type
  });

  saveData();

  document.getElementById('newType').value = '개인';
  document.getElementById('newTitle').value = '';
  document.getElementById('newDate').value = '';
  document.getElementById('newTime').value = '';
  document.getElementById('newPlace').value = '';
  document.getElementById('newDescription').value = '';
  document.getElementById('newColor').selectedIndex = 0;

  alert('새 일정이 추가되었습니다! 🌷');
  openCalendar();
}


// ===============================
// 특별한 날짜
// ===============================

function getSpecialDays(year) {
  const fixed = {
    '01-01': {name:'새해',icon:'🇰🇷',type:'holiday'},
    '02-24': {name:'우니 생일',icon:'🎂',type:'birthday'},
    '03-01': {name:'삼일절',icon:'🇰🇷',type:'holiday'},
    '05-05': {name:'어린이날',icon:'🇰🇷',type:'holiday'},
    '06-06': {name:'현충일',icon:'🇰🇷',type:'holiday'},
    '08-15': {name:'광복절',icon:'🇰🇷',type:'holiday'},
    '10-03': {name:'개천절',icon:'🇰🇷',type:'holiday'},
    '10-09': {name:'한글날',icon:'🇰🇷',type:'holiday'},
    '11-10': {name:'내 생일',icon:'🎂',type:'birthday'},
    '12-25': {name:'크리스마스',icon:'🎄',type:'holiday'}
  };

  const lunar2026 = {
    '02-16': {name:'설날 연휴',icon:'🇰🇷',type:'holiday'},
    '02-17': {name:'설날',icon:'🇰🇷',type:'holiday'},
    '02-18': {name:'설날 연휴',icon:'🇰🇷',type:'holiday'},
    '05-24': {name:'부처님오신날',icon:'🇰🇷',type:'holiday'},
    '05-25': {name:'대체공휴일',icon:'🇰🇷',type:'holiday'},
    '09-24': {name:'추석 연휴',icon:'🇰🇷',type:'holiday'},
    '09-25': {name:'추석',icon:'🇰🇷',type:'holiday'},
    '09-26': {name:'추석 연휴',icon:'🇰🇷',type:'holiday'}
  };

  const result = {...fixed};

  if (year === 2026) Object.assign(result,lunar2026);

  return result;
}


// ===============================
// 캘린더
// ===============================

let calendarDate = new Date();
let selectedDate = '';

function changeMonth(amount) {
  calendarDate.setDate(1);
  calendarDate.setMonth(calendarDate.getMonth() + amount);
  renderCalendar();
}

function renderCalendar() {
  const year = calendarDate.getFullYear();
  const month = calendarDate.getMonth();

  document.getElementById('monthTitle').textContent =
    `${year}년 ${month+1}월`;

  const grid = document.getElementById('calendarGrid');
  grid.innerHTML = '';

  ['일','월','화','수','목','금','토'].forEach(day => {
    const el = document.createElement('div');
    el.className = 'weekday';
    el.textContent = day;
    grid.appendChild(el);
  });

  const first = new Date(year,month,1).getDay();
  const last = new Date(year,month+1,0).getDate();
  const today = new Date();

  const todayText =
    `${today.getFullYear()}-${String(today.getMonth()+1).padStart(2,'0')}-${String(today.getDate()).padStart(2,'0')}`;

  const specialDays = getSpecialDays(year);

  for (let i=0; i<first; i++) {
    const empty = document.createElement('div');
    empty.className = 'day empty';
    grid.appendChild(empty);
  }

  for (let day=1; day<=last; day++) {
    const date =
      `${year}-${String(month+1).padStart(2,'0')}-${String(day).padStart(2,'0')}`;

    const key =
      `${String(month+1).padStart(2,'0')}-${String(day).padStart(2,'0')}`;

    const events = schedules.filter(s => s.date === date);
    const special = specialDays[key];

    const cell = document.createElement('div');
    cell.className = 'day';

    if (date === todayText) cell.classList.add('today');
    if (date === selectedDate) cell.classList.add('selected');

    const number = document.createElement('div');
    number.textContent = day;
    cell.appendChild(number);

    if (special) {
      const label = document.createElement('small');
      label.textContent = special.icon + ' ' + special.name;
      label.className =
        special.type === 'birthday' ? 'birthday-label' : 'holiday-label';
      cell.appendChild(label);
    }

    if (events.length) {
      const count = document.createElement('small');
      count.className = 'count';
      count.textContent = `🌿 ${events.length}개`;
      cell.appendChild(count);

      events.slice(0,2).forEach(event => {
        const eventLabel = document.createElement('small');
        eventLabel.textContent = event.person || event.title;
        eventLabel.style.background = event.color || '#b9dc8b';
        eventLabel.style.color = '#43583a';
        eventLabel.style.borderRadius = '5px';
        eventLabel.style.padding = '2px';
        cell.appendChild(eventLabel);
      });
    }

    cell.onclick = () => selectDay(date);
    grid.appendChild(cell);
  }
}


// ===============================
// 날짜 선택
// ===============================

function selectDay(date) {
  selectedDate = date;

  const events = schedules.filter(s => s.date === date);
  const panel = document.getElementById('selectedDayPanel');

  const key = date.slice(5);
  const year = Number(date.slice(0,4));
  const special = getSpecialDays(year)[key];

  panel.innerHTML = `
    <h3>🌷 ${formatDate(date)} 일정</h3>

    ${special
      ? `<div class="special-day">${special.icon} ${escapeHTML(special.name)}</div>`
      : ''
    }

    ${events.length
      ? events.map(event => `
        <div class="event-summary">
          <strong>${escapeHTML(event.person || event.title)}</strong><br>
          ⏰ ${escapeHTML(event.time || '시간 미정')} · 📍 ${escapeHTML(event.place || '장소 미정')}
          ${event.type === '비즈니스'
            ? '<br><span class="business-label">💼 비즈니스 일정</span>'
            : ''}
        </div>
      `).join('<hr style="border:0;border-top:1px solid #e4edcf;margin:10px 0">')
      : '<p>🌱 등록된 일정이 없습니다.</p>'
    }

    <button onclick="openDayDetail('${date}')">📋 일정 자세히 보기</button>
  `;

  renderCalendar();
}


// ===============================
// 날짜별 일정 상세
// 누구와 / 시간 / 장소만 표시
// ===============================

function openDayDetail(date) {
  selectedDate = date;

  document.getElementById('detailDate').textContent = formatDate(date);

  const box = document.getElementById('detailEvents');
  const specialBox = document.getElementById('detailSpecial');

  box.innerHTML = '';
  specialBox.innerHTML = '';

  const key = date.slice(5);
  const year = Number(date.slice(0,4));
  const special = getSpecialDays(year)[key];

  if (special) {
    const specialCard = document.createElement('div');
    specialCard.className = 'special-day';
    specialCard.textContent = `${special.icon} ${special.name}`;
    specialBox.appendChild(specialCard);
  }

  const events = schedules.filter(s => s.date === date);

  if (!events.length) {
    box.innerHTML = '<div class="notice">🌱 이 날짜에는 등록된 일정이 없습니다.</div>';
  }

  events.forEach(event => {
    const card = document.createElement('div');
    card.className = 'event';
    card.style.borderLeftColor = event.color || '#b9dc8b';

    card.innerHTML = `
      <div class="event-title">
        👥 ${escapeHTML(event.person || event.title)}
      </div>

      <div class="event-summary">
        ⏰ ${escapeHTML(event.time || '시간 미정')}<br>
        📍 ${escapeHTML(event.place || '장소 미정')}
      </div>

      ${event.type === '비즈니스'
        ? '<div class="business-label">💼 비즈니스 일정입니다.</div>'
        : ''
      }

      <button class="danger" onclick="deleteSchedule('${event.id}')">
        🗑️ 일정 삭제
      </button>
    `;

    box.appendChild(card);
  });

  showPage('dayDetailPage');
}


// ===============================
// 일정 삭제
// ===============================

function deleteSchedule(id) {
  if (!confirm('이 일정을 삭제할까요?')) return;

  schedules = schedules.filter(s => s.id !== id);
  saveData();
  openDayDetail(selectedDate);
}


// ===============================
// 처음 실행
// ===============================

document.getElementById('newColor').innerHTML = colorOptions();

updateRequestCount();
updatePaymentCount();

</script>
</body>
</html>