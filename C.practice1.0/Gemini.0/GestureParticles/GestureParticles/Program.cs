var builder = WebApplication.CreateBuilder(args);

var app = builder.Build();

// 让它能访问 wwwroot/index.html 这种静态文件
app.UseDefaultFiles();
app.UseStaticFiles();

app.Run();